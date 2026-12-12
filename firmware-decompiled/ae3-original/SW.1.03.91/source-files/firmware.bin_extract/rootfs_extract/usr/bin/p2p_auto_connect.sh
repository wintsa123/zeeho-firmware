#!/bin/sh
# Auto-accept P2P connection requests using tail -f
WPA_LOG="/log/wpa_p2p.log"
PID_FILE="/var/run/auto_accept_p2p.pid"

# Write PID
echo $$ > "$PID_FILE"

# Wait for the WPA log file to exist
while [ ! -f "$WPA_LOG" ]; do
    sleep 2
done

# Use exec to replace the script process with tail -f and redirect its output
exec tail -F "$WPA_LOG" | {
    while IFS= read -r line; do
        # Handle P2P invitation requests
        if echo "$line" | grep -q "P2P-INVITATION-RECEIVED"; then
            wpa_cli -i p2p0 wps_pbc
        elif echo "$line" | grep -q "P2P-PROV-DISC-PBC-REQ"; then
            wpa_cli -i p2p0 wps_pbc
        elif echo "$line" | grep -q "P2P-DEVICE-FOUND"; then
            wpa_cli -i p2p0 wps_pbc
        elif echo "$line" | grep -q "WPS-TIMEOUT"; then
            wpa_cli -i p2p0 wps_pbc
        fi
    done
}
