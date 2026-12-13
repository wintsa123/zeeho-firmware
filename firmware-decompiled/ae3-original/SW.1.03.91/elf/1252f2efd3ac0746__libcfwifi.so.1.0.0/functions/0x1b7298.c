// 功能：ControlSocketWiFiHAL：创建 P2pConfig。
// rea decompile_all
// name: mmi::wifi::ControlSocketWiFiHAL::createP2pConfig
// address: 0x1b7298
// body: available
// range: 0x1b7298-0x1b7587 inclusive
// range: 0x1b759c-0x1b75ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::ControlSocketWiFiHAL::createP2pConfig(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

bool __thiscall
mmi::wifi::ControlSocketWiFiHAL::createP2pConfig
          (ControlSocketWiFiHAL *this,string *param_1,string *param_2,string *param_3)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ostream *poVar5;
  ofstream aoStack_208 [520];
  
  uVar3 = std::operator|(0x10,0x20);
  std::ofstream::ofstream(aoStack_208,param_1,uVar3);
                    /* try { // try from 001b72dc to 001b7573 has its CatchHandler @ 001b7588 */
  cVar2 = std::ofstream::is_open();
  puVar1 = PTR_s_ControlSocketWiFiHAL_001f11f8;
  if (cVar2 == '\x01') {
    std::operator<<((ostream *)aoStack_208,"ctrl_interface=/var/run/wpa_supplicant\n");
    std::operator<<((ostream *)aoStack_208,"driver_param=use_p2p_group_interface=1 p2p_device=1\n");
    std::operator<<((ostream *)aoStack_208,"update_config=1\n");
    poVar5 = std::operator<<((ostream *)aoStack_208,"device_name=");
    poVar5 = std::operator<<(poVar5,param_2);
    std::operator<<(poVar5,"\n");
    std::operator<<((ostream *)aoStack_208,"device_type=10-0050F204-5\n");
    std::operator<<((ostream *)aoStack_208,"config_methods= virtual_push_button physical_display\n")
    ;
    std::operator<<((ostream *)aoStack_208,"wps_cred_processing=0\n");
    std::operator<<((ostream *)aoStack_208,"p2p_go_intent=15\n");
    std::operator<<((ostream *)aoStack_208,"p2p_go_ht40=1\n");
    std::operator<<((ostream *)aoStack_208,"p2p_go_vht=0\n");
    std::operator<<((ostream *)aoStack_208,"p2p_oper_channel=149\n");
    std::operator<<((ostream *)aoStack_208,"p2p_pref_chan=115:149,124:165,81:6\n");
    std::operator<<((ostream *)aoStack_208,"persistent_reconnect=1\n");
    std::operator<<((ostream *)aoStack_208,"p2p_no_group_iface=1\n");
    std::operator<<((ostream *)aoStack_208,"network={\n");
    std::operator<<((ostream *)aoStack_208,"        beacon_int=15\n");
    std::operator<<((ostream *)aoStack_208,"        bssid=30:4a:c4:34:21:a0\n");
    poVar5 = std::operator<<((ostream *)aoStack_208,"        ssid=\"");
    poVar5 = std::operator<<(poVar5,param_2);
    std::operator<<(poVar5,"\"\n");
    poVar5 = std::operator<<((ostream *)aoStack_208,"        psk=\"");
    poVar5 = std::operator<<(poVar5,param_3);
    std::operator<<(poVar5,"\"\n");
    std::operator<<((ostream *)aoStack_208,"        proto=RSN\n");
    std::operator<<((ostream *)aoStack_208,"        key_mgmt=WPA-PSK\n");
    std::operator<<((ostream *)aoStack_208,"        pairwise=CCMP\n");
    std::operator<<((ostream *)aoStack_208,"        auth_alg=OPEN\n");
    std::operator<<((ostream *)aoStack_208,"        mode=3\n");
    std::operator<<((ostream *)aoStack_208,"        disabled=2\n");
    std::operator<<((ostream *)aoStack_208,"}\n");
    std::ofstream::close();
    puVar1 = PTR_s_ControlSocketWiFiHAL_001f11f8;
    uVar4 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(6,puVar1,0x19f,"Created P2P config file: %s",uVar4);
  }
  else {
    uVar4 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,puVar1,0x17f,"Failed to open config file: %s",uVar4);
  }
  std::ofstream::~ofstream(aoStack_208);
  return cVar2 == '\x01';
}

