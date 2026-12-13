// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: ECVariant::Content<std::vector<ECSDKFrameWork::ECBTCallData,std::allocator<ECSDKFrameWork::ECBTCallData>>>::clone
// address: 0x155700
// body: available
// range: 0x155700-0x15586b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x155868 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECVariant::Content<std::vector<ECSDKFrameWork::ECBTCallData,
   std::allocator<ECSDKFrameWork::ECBTCallData> > >::clone() const */

undefined8 * __thiscall
ECVariant::
Content<std::vector<ECSDKFrameWork::ECBTCallData,std::allocator<ECSDKFrameWork::ECBTCallData>>>::
clone(Content<std::vector<ECSDKFrameWork::ECBTCallData,std::allocator<ECSDKFrameWork::ECBTCallData>>>
      *this)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  
  puVar2 = operator_new(0x20);
  plVar4 = *(long **)(this + 8);
  plVar6 = *(long **)(this + 0x10);
  uVar5 = (long)plVar6 - (long)plVar4;
  plVar7 = (long *)0x0;
  *puVar2 = &PTR__Content_001cda08;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  uVar3 = ((long)uVar5 >> 3) * -0xf0f0f0f0f0f0f0f;
  if (uVar3 != 0) {
    if (0x1e1e1e1e1e1e1e1 < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00155868 to 0015586b has its CatchHandler @ 0015586c */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00155778 to 0015577b has its CatchHandler @ 0015586c */
    plVar7 = operator_new(uVar5);
    plVar4 = *(long **)(this + 8);
    plVar6 = *(long **)(this + 0x10);
  }
  puVar2[1] = plVar7;
  puVar2[2] = plVar7;
  puVar2[3] = (long)plVar7 + uVar5;
  if (plVar6 == plVar4) {
    puVar2[2] = plVar7;
    return puVar2;
  }
  do {
    if (plVar7 != (long *)0x0) {
      *plVar7 = (long)(plVar7 + 2);
                    /* try { // try from 001557bc to 001557bf has its CatchHandler @ 001558e4 */
      FUN_0014d108(plVar7,*plVar4,*plVar4 + plVar4[1]);
      plVar7[4] = (long)(plVar7 + 6);
                    /* try { // try from 001557d4 to 001557d7 has its CatchHandler @ 001558e8 */
      FUN_0014d108(plVar7 + 4,plVar4[4],plVar4[4] + plVar4[5]);
      plVar7[8] = (long)(plVar7 + 10);
                    /* try { // try from 001557ec to 001557ef has its CatchHandler @ 001558dc */
      FUN_0014d108(plVar7 + 8,plVar4[8],plVar4[8] + plVar4[9]);
      plVar7[0xc] = (long)(plVar7 + 0xe);
                    /* try { // try from 00155804 to 00155807 has its CatchHandler @ 00155884 */
      FUN_0014d108(plVar7 + 0xc,plVar4[0xc],plVar4[0xc] + plVar4[0xd]);
      uVar1 = *(undefined4 *)((long)plVar4 + 0x84);
      *(int *)(plVar7 + 0x10) = (int)plVar4[0x10];
      *(undefined4 *)((long)plVar7 + 0x84) = uVar1;
    }
    plVar4 = plVar4 + 0x11;
    plVar7 = plVar7 + 0x11;
  } while (plVar6 != plVar4);
  puVar2[2] = plVar7;
  return puVar2;
}

