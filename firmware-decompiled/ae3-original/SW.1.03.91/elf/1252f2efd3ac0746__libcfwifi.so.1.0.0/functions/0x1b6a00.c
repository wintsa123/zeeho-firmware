// 功能：ControlSocketWiFiHAL：判断是否为 InterfaceAvailable。
// rea decompile_all
// name: mmi::wifi::ControlSocketWiFiHAL::isInterfaceAvailable
// address: 0x1b6a00
// body: available
// range: 0x1b6a00-0x1b6acf inclusive
// range: 0x1b6af8-0x1b6b03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::ControlSocketWiFiHAL::isInterfaceAvailable(std::__cxx11::string const&) */

undefined8 __thiscall
mmi::wifi::ControlSocketWiFiHAL::isInterfaceAvailable(ControlSocketWiFiHAL *this,string *param_1)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  string asStack_60 [32];
  string asStack_40 [32];
  string asStack_20 [32];
  
  std::operator+("ip link show ",param_1);
                    /* try { // try from 001b6a40 to 001b6a43 has its CatchHandler @ 001b6ad0 */
  std::operator+(asStack_20," 2>/dev/null");
  std::__cxx11::string::~string(asStack_20);
                    /* try { // try from 001b6a70 to 001b6a73 has its CatchHandler @ 001b6ae4 */
  (**(code **)(*(long *)this + 0x60))(asStack_60,this,asStack_40);
  cVar1 = std::__cxx11::string::empty(asStack_60);
  if ((cVar1 == '\x01') ||
     (lVar2 = std::__cxx11::string::find(asStack_60,"does not exist",0), lVar2 != -1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  std::__cxx11::string::~string(asStack_60);
  std::__cxx11::string::~string(asStack_40);
  return uVar3;
}

