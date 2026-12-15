// 功能：功能未能确认；可见对 std::__cxx11::string::_M_append、std::__cxx11::string::push_back 的调用。
// rea decompile_all
// name: FUN_004123e0
// address: 0x4123e0
// body: available
// range: 0x4123e0-0x412513 inclusive
// range: 0x412534-0x41253f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x412510 to 0x409330 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41253c to 0x409330 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004123e0(long *param_1,uint param_2)

{
  size_t sVar1;
  undefined8 uVar2;
  char *__s;
  undefined1 *local_40;
  long local_38;
  undefined1 auStack_30 [16];
  char *local_20;
  ulong uStack_18;
  char acStack_10 [16];
  
  FUN_0040cdd8(&local_40,"HTTP/1.1 ");
                    /* try { // try from 00412420 to 00412423 has its CatchHandler @ 00412514 */
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>(vsnprintf,0x10,"%d",&local_20,(ulong)param_2);
                    /* try { // try from 0041242c to 0041242f has its CatchHandler @ 00412540 */
  std::__cxx11::string::_M_append((string *)&local_40,local_20,uStack_18);
  if (local_20 != acStack_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0041244c to 00412513 has its CatchHandler @ 00412514 */
  std::__cxx11::string::push_back((string *)&local_40,' ');
  if (param_2 - 100 < 0x19c) {
    __s = (&PTR_s_Continue_00449940)[param_2 - 100];
    sVar1 = strlen(__s);
  }
  else {
    sVar1 = 0x15;
    __s = "Internal Server Error";
  }
  if (0x7fffffffffffffffU - local_38 < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_40,__s,sVar1);
  if (0x7fffffffffffffffU - local_38 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0041253c to 0041253f has its CatchHandler @ 00412514 */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_40,"\r\n",2);
  uVar2 = (**(code **)(*param_1 + 0x38))(param_1,local_40,local_38);
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
  return uVar2;
}

