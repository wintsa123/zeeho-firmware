// 功能：ControlSocketWiFiHAL：启动 WpaSupplicant。
// rea decompile_all
// name: mmi::wifi::ControlSocketWiFiHAL::startWpaSupplicant
// address: 0x1b6ec0
// body: available
// range: 0x1b6ec0-0x1b704b inclusive
// range: 0x1b7094-0x1b709f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::ControlSocketWiFiHAL::startWpaSupplicant(std::__cxx11::string const&,
   std::__cxx11::string const&) */

undefined8 __thiscall
mmi::wifi::ControlSocketWiFiHAL::startWpaSupplicant
          (ControlSocketWiFiHAL *this,string *param_1,string *param_2)

{
  char cVar1;
  undefined8 uVar2;
  string asStack_b8 [32];
  string asStack_98 [32];
  string asStack_78 [32];
  string asStack_58 [32];
  string asStack_38 [32];
  duration<long,std::ratio<1l,1000l>> adStack_18 [12];
  int local_c [3];
  
  std::operator+("wpa_supplicant -Dnl80211 -i p2p0 -c ",param_1);
                    /* try { // try from 001b6f04 to 001b6f07 has its CatchHandler @ 001b706c */
  std::operator+(asStack_58," -t -f ");
                    /* try { // try from 001b6f18 to 001b6f1b has its CatchHandler @ 001b705c */
  std::operator+(asStack_78,param_2);
                    /* try { // try from 001b6f30 to 001b6f33 has its CatchHandler @ 001b704c */
  std::operator+(asStack_98," -B");
  std::__cxx11::string::~string(asStack_98);
  std::__cxx11::string::~string(asStack_78);
  std::__cxx11::string::~string(asStack_58);
                    /* try { // try from 001b6f70 to 001b7037 has its CatchHandler @ 001b7080 */
  (**(code **)(*(long *)this + 0x60))(asStack_38,this,asStack_b8);
  std::__cxx11::string::~string(asStack_38);
  local_c[1] = 0x14;
  local_c[2] = 0;
  do {
    if (0x13 < local_c[2]) {
      _mmi_vlog(3,PTR_s_ControlSocketWiFiHAL_001f11f8,0x153,
                "Failed to connect to wpa_supplicant control socket after %d retries",0x14);
      uVar2 = 0;
LAB_001b703c:
      std::__cxx11::string::~string(asStack_b8);
      return uVar2;
    }
    cVar1 = connectSocket(this);
    if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_001b703c;
    }
    local_c[0] = 500;
    std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_18,local_c);
    std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_18);
    _mmi_vlog(6,PTR_s_ControlSocketWiFiHAL_001f11f8,0x151,
              "Retry connecting to control socket... (%d/%d)",local_c[2] + 1,0x14);
    local_c[2] = local_c[2] + 1;
  } while( true );
}

