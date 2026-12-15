// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: ECVariant::Content<std::vector<ECSDKFrameWork::ECCarCmd,std::allocator<ECSDKFrameWork::ECCarCmd>>>::clone
// address: 0x1554a0
// body: available
// range: 0x1554a0-0x155607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x155604 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECVariant::Content<std::vector<ECSDKFrameWork::ECCarCmd, std::allocator<ECSDKFrameWork::ECCarCmd>
   > >::clone() const */

undefined8 * __thiscall
ECVariant::Content<std::vector<ECSDKFrameWork::ECCarCmd,std::allocator<ECSDKFrameWork::ECCarCmd>>>::
clone(Content<std::vector<ECSDKFrameWork::ECCarCmd,std::allocator<ECSDKFrameWork::ECCarCmd>>> *this)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar2 = operator_new(0x20);
  puVar4 = *(undefined4 **)(this + 8);
  puVar6 = *(undefined4 **)(this + 0x10);
  uVar5 = (long)puVar6 - (long)puVar4;
  puVar7 = (undefined4 *)0x0;
  *puVar2 = &PTR__Content_001cd978;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  uVar3 = ((long)uVar5 >> 3) * -0x1111111111111111;
  if (uVar3 != 0) {
    if (0x222222222222222 < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00155604 to 00155607 has its CatchHandler @ 00155608 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00155518 to 0015551b has its CatchHandler @ 00155608 */
    puVar7 = operator_new(uVar5);
    puVar4 = *(undefined4 **)(this + 8);
    puVar6 = *(undefined4 **)(this + 0x10);
  }
  puVar2[1] = puVar7;
  puVar2[2] = puVar7;
  puVar2[3] = (long)puVar7 + uVar5;
  if (puVar6 == puVar4) {
    puVar2[2] = puVar7;
    return puVar2;
  }
  do {
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = *puVar4;
      *(undefined4 **)(puVar7 + 2) = puVar7 + 6;
                    /* try { // try from 00155560 to 00155563 has its CatchHandler @ 00155620 */
      FUN_0014d108(puVar7 + 2,*(long *)(puVar4 + 2),*(long *)(puVar4 + 2) + *(long *)(puVar4 + 4));
      *(undefined4 **)(puVar7 + 10) = puVar7 + 0xe;
                    /* try { // try from 00155578 to 0015557b has its CatchHandler @ 0015566c */
      FUN_0014d108(puVar7 + 10,*(long *)(puVar4 + 10),
                   *(long *)(puVar4 + 10) + *(long *)(puVar4 + 0xc));
      *(undefined4 **)(puVar7 + 0x12) = puVar7 + 0x16;
                    /* try { // try from 00155590 to 00155593 has its CatchHandler @ 0015563c */
      FUN_0014d108(puVar7 + 0x12,*(long *)(puVar4 + 0x12),
                   *(long *)(puVar4 + 0x12) + *(long *)(puVar4 + 0x14));
      uVar1 = *(undefined1 *)(puVar4 + 0x1a);
      puVar7[0x1b] = puVar4[0x1b];
      *(undefined1 *)(puVar7 + 0x1a) = uVar1;
      puVar7[0x1c] = puVar4[0x1c];
    }
    puVar4 = puVar4 + 0x1e;
    puVar7 = puVar7 + 0x1e;
  } while (puVar6 != puVar4);
  puVar2[2] = puVar7;
  return puVar2;
}

