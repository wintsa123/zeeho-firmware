// 功能：功能未能确认；可见对 sysconf_get_config_dir_abi_cxx11_、std::__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: get_device_record_path[abi:cxx11]
// address: 0x1b56c0
// body: available
// range: 0x1b56c0-0x1b57e7 inclusive
// range: 0x1b581c-0x1b5827 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b57e4 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5824 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* get_device_record_path[abi:cxx11](char const*) */

void get_device_record_path_abi_cxx11_(char *param_1)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  long *plVar4;
  ulong uVar5;
  long *in_x8;
  undefined1 *local_20;
  undefined1 auStack_10 [16];
  
  sysconf_get_config_dir_abi_cxx11_();
                    /* try { // try from 001b56e4 to 001b5703 has its CatchHandler @ 001b5828 */
  FUN_001b5618();
  *in_x8 = (long)(in_x8 + 2);
  FUN_001b4ea8();
  uVar5 = 0xf;
  plVar4 = (long *)*in_x8;
  uVar2 = in_x8[1];
  uVar1 = uVar2 + 1;
  if (in_x8 + 2 != plVar4) {
    uVar5 = in_x8[2];
  }
  if (uVar5 < uVar1) {
    std::__cxx11::string::_M_mutate((ulong)in_x8,uVar2,(char *)0x0,0);
    plVar4 = (long *)*in_x8;
  }
  *(undefined1 *)((long)plVar4 + uVar2) = 0x2f;
  in_x8[1] = uVar1;
  *(undefined1 *)(*in_x8 + uVar1) = 0;
  sVar3 = strlen(param_1);
  if (0x7fffffffffffffffU - in_x8[1] < sVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b5824 to 001b5827 has its CatchHandler @ 001b57e8 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 001b5764 to 001b57e7 has its CatchHandler @ 001b57e8 */
  std::__cxx11::string::_M_append((char *)in_x8,(ulong)param_1);
  if (0x7fffffffffffffffU - in_x8[1] < 6) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)in_x8,0x2e9d28);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  return;
}

