// 功能：ControlSocketWiFiHAL：启动 P2PGroup。
// rea decompile_all
// name: mmi::wifi::ControlSocketWiFiHAL::startP2PGroup
// address: 0x1b70a0
// body: available
// range: 0x1b70a0-0x1b7177 inclusive
// range: 0x1b71b0-0x1b71bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::ControlSocketWiFiHAL::startP2PGroup(int) */

bool __thiscall
mmi::wifi::ControlSocketWiFiHAL::startP2PGroup(ControlSocketWiFiHAL *this,int param_1)

{
  long lVar1;
  string asStack_98 [32];
  string asStack_78 [32];
  string asStack_58 [32];
  string asStack_38 [32];
  undefined8 local_18;
  duration<long,std::ratio<1l,1l>> adStack_10 [12];
  int local_4;
  
  std::__cxx11::to_string((__cxx11 *)(ulong)(uint)param_1,param_1);
                    /* try { // try from 001b70d8 to 001b70db has its CatchHandler @ 001b7188 */
  std::operator+("P2P_GROUP_ADD freq=",asStack_38);
                    /* try { // try from 001b70f0 to 001b70f3 has its CatchHandler @ 001b7178 */
  std::operator+(asStack_58," persistent=0");
  std::__cxx11::string::~string(asStack_58);
  std::__cxx11::string::~string(asStack_38);
  local_4 = 5;
  std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>(adStack_10,&local_4);
                    /* try { // try from 001b7120 to 001b713f has its CatchHandler @ 001b719c */
  std::chrono::duration<long,std::ratio<1l,1000l>>::duration<long,std::ratio<1l,1l>,void>
            ((duration<long,std::ratio<1l,1000l>> *)&local_18,(duration *)adStack_10);
  sendCommand(asStack_98,this,asStack_78,local_18);
  lVar1 = std::__cxx11::string::find(asStack_98,"OK",0);
  std::__cxx11::string::~string(asStack_98);
  std::__cxx11::string::~string(asStack_78);
  return lVar1 != -1;
}

