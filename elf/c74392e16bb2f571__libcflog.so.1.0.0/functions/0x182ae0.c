// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、allocator 的调用。
// rea decompile_all
// name: mmi::log::StatCollector::execCommand
// address: 0x182ae0
// body: available
// range: 0x182ae0-0x182c37 inclusive
// range: 0x182c78-0x182c8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::StatCollector::execCommand(std::__cxx11::string const&) */

void mmi::log::StatCollector::execCommand(string *param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  string *in_x1;
  string *in_x8;
  string asStack_1038 [32];
  char acStack_1018 [4096];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  FILE *local_8;
  
  if (param_1[0x231] != (string)0x0) {
    uVar1 = std::__cxx11::string::c_str(in_x1);
    _mmi_vlog(6,"log_stat_collector",0x2b,"run command : %s ",uVar1);
  }
  std::allocator<char>::allocator();
                    /* try { // try from 00182b64 to 00182b67 has its CatchHandler @ 00182c38 */
  std::__cxx11::string::string(asStack_1038,"",aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  pcVar2 = (char *)std::__cxx11::string::c_str(in_x1);
                    /* try { // try from 00182b90 to 00182b93 has its CatchHandler @ 00182c64 */
  local_8 = popen(pcVar2,"r");
  if (local_8 == (FILE *)0x0) {
    std::allocator<char>::allocator();
                    /* try { // try from 00182bcc to 00182bcf has its CatchHandler @ 00182c50 */
    std::__cxx11::string::string(in_x8,"Error: Could not execute command",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  else {
                    /* try { // try from 00182bec to 00182c1b has its CatchHandler @ 00182c64 */
    while (pcVar2 = fgets(acStack_1018,0x1000,local_8), pcVar2 != (char *)0x0) {
      std::__cxx11::string::operator+=(asStack_1038,acStack_1018);
    }
    pclose(local_8);
    std::__cxx11::string::string(in_x8,asStack_1038);
  }
  std::__cxx11::string::~string(asStack_1038);
  return;
}

