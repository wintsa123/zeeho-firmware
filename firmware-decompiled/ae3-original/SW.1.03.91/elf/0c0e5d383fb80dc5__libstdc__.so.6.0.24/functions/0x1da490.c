// 功能：功能未能确认；可见对 operator_new__、_M_transform 的调用。
// rea decompile_all
// name: std::__cxx11::collate<char>::do_transform
// address: 0x1da490
// body: available
// range: 0x1da490-0x1da637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1da634 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::collate<char>::do_transform(char const*, char const*) const */

void std::__cxx11::collate<char>::do_transform(char *param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  size_t sVar5;
  ulong uVar6;
  string *psVar7;
  long in_x2;
  string *in_x8;
  char *__s;
  ulong uVar8;
  char *local_20;
  long local_18;
  char acStack_10 [16];
  
  *(string **)in_x8 = in_x8 + 0x10;
  *(undefined8 *)(in_x8 + 8) = 0;
  local_20 = acStack_10;
  in_x8[0x10] = (string)0x0;
                    /* try { // try from 001da4d8 to 001da4db has its CatchHandler @ 001da650 */
  FUN_001d9ef8(&local_20);
  __s = local_20;
  uVar8 = (in_x2 - (long)param_2) * 2;
  pcVar1 = local_20 + local_18;
                    /* try { // try from 001da4f8 to 001da4fb has its CatchHandler @ 001da67c */
  pcVar3 = operator_new__(uVar8);
  while( true ) {
    uVar4 = _M_transform((collate<char> *)param_1,pcVar3,__s,uVar8);
    if (uVar8 <= uVar4) {
      uVar8 = uVar4 + 1;
      operator_delete__(pcVar3);
                    /* try { // try from 001da550 to 001da553 has its CatchHandler @ 001da648 */
      pcVar3 = operator_new__(uVar8);
      uVar4 = _M_transform((collate<char> *)param_1,pcVar3,__s,uVar8);
    }
    if (0x7fffffffffffffffU - *(long *)(in_x8 + 8) < uVar4) break;
                    /* try { // try from 001da588 to 001da637 has its CatchHandler @ 001da638 */
    __cxx11::string::_M_append(in_x8,pcVar3,uVar4);
    sVar5 = strlen(__s);
    if (pcVar1 == __s + sVar5) {
      operator_delete__(pcVar3);
      if (local_20 != acStack_10) {
        operator_delete(local_20);
      }
      return;
    }
    psVar7 = *(string **)in_x8;
    uVar2 = *(ulong *)(in_x8 + 8);
    __s = __s + sVar5 + 1;
    uVar6 = 0xf;
    uVar4 = uVar2 + 1;
    if (in_x8 + 0x10 != psVar7) {
      uVar6 = *(ulong *)(in_x8 + 0x10);
    }
    if (uVar6 < uVar4) {
      __cxx11::string::_M_mutate(in_x8,uVar2,0,(char *)0x0,1);
      psVar7 = *(string **)in_x8;
    }
    psVar7[uVar2] = (string)0x0;
    *(ulong *)(in_x8 + 8) = uVar4;
    *(undefined1 *)(*(long *)in_x8 + uVar4) = 0;
  }
                    /* WARNING: Subroutine does not return */
  __throw_length_error("basic_string::append");
}

