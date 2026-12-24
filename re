Task 4 — Step 1: Reconnaissance

 1.The objective of this step was to collect basic information about the lab environment and identify the network details before starting the scanning phase.

 2. I first checked the network interfaces of my Kali Linux machine using:

`ip addr`

I found two active network interfaces:

* `eth0` — IP address: `10.0.2.15/24`
* `eth1` — IP address: `192.168.56.101/24`

The `lo` interface is the local loopback interface with the address `127.0.0.1`.

I also used:

`hostname -I`

This confirmed the IP addresses assigned to my Kali machine.

3.I used:

`ip neigh`

The command showed a device at `10.0.2.2` on `eth0`.

No other IPv4 neighbour was shown on the `192.168.56.0/24` network at this point.

4. I checked connectivity to `192.168.56.101` using:

`ping -c 4 192.168.56.101`

All four packets were received and there was 0% packet loss.

This confirmed that the address was reachable from the machine.

However, because `192.168.56.101` is also assigned to my Kali machine's `eth1` interface, this test does not confirm that it is the lab target.

5. I used:

`nslookup 192.168.56.101`

The DNS server returned `NXDOMAIN`, meaning that no reverse DNS hostname was found for this address.

I also tested the example domain:

`dig target.example.local`

It returned `NXDOMAIN`.

Therefore, no actual hostname or domain was identified from these tests.

6.I used:

`nmap -sn 192.168.56.101`

Nmap reported that the host was up.

Since this IP belongs to my Kali machine, this result confirms that my own machine is reachable rather than identifying the separate lab target.

7.I also ran:

`nmap -O 192.168.56.101`

Nmap identified port 80 as open and gave several possible Linux operating-system guesses. However, Nmap clearly stated that the OS results may be
unreliable because the scan did not have enough open and closed ports for accurate detection.

Therefore, I will not treat the OS guess as confirmed information.

8. At the end of this step, I identified the following information about my Kali machine:

* Kali IP on `eth0`: `10.0.2.15`
* Kali IP on `eth1`: `192.168.56.101`
* Loopback address: `127.0.0.1`
* No hostname was identified through reverse DNS.
* No domain was identified from the test performed.
* The `192.168.56.101` address is assigned to my Kali machine.

9.The basic reconnaissance of my Kali machine and network configuration has been completed.

Before moving to the next phase, I need to identify the actual lab target IP provided by the internship/lab environment. The target IP should be different from my Kali machine's IP.

Once the correct target is identified, the next phase will be scanning the authorized target to find its open ports and running services.
