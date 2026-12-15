// 功能：功能未能确认；可见对 getDeviceInfo_abi_cxx11_、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::wifi::WiFiManagerService::getP2pGoProfile
// address: 0x18e184
// body: available
// range: 0x18e184-0x18e20b inclusive
// range: 0x18e24c-0x18e25b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::WiFiManagerService::getP2pGoProfile() */

void __thiscall mmi::wifi::WiFiManagerService::getP2pGoProfile(WiFiManagerService *this)

{
  P2pGoProfile *in_x8;
  string asStack_80 [32];
  string asStack_60 [32];
  string asStack_40 [32];
  string asStack_20 [32];
  
  getDeviceInfo_abi_cxx11_();
                    /* try { // try from 0018e1b0 to 0018e1b3 has its CatchHandler @ 0018e238 */
  std::__cxx11::string::string(asStack_60,asStack_40);
                    /* try { // try from 0018e1c0 to 0018e1c3 has its CatchHandler @ 0018e228 */
  std::__cxx11::string::string(asStack_80,asStack_20);
  P2pGoProfile::P2pGoProfile(in_x8);
                    /* try { // try from 0018e1dc to 0018e1eb has its CatchHandler @ 0018e20c */
  std::__cxx11::string::operator=((string *)in_x8,asStack_60);
  std::__cxx11::string::operator=((string *)(in_x8 + 0x20),asStack_80);
  std::__cxx11::string::~string(asStack_80);
  std::__cxx11::string::~string(asStack_60);
  std::pair<std::__cxx11::string,std::__cxx11::string>::~pair
            ((pair<std::__cxx11::string,std::__cxx11::string> *)asStack_40);
  return;
}

