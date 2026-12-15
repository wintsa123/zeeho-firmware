// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: ECVariant::Content<ECSDKFrameWork::ECMirrorConfig>::clone
// address: 0x1713b8
// body: available
// range: 0x1713b8-0x171533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x171530 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECVariant::Content<ECSDKFrameWork::ECMirrorConfig>::clone() const */

undefined8 * __thiscall
ECVariant::Content<ECSDKFrameWork::ECMirrorConfig>::clone
          (Content<ECSDKFrameWork::ECMirrorConfig> *this)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar6 = operator_new(0x80);
  puVar12 = *(undefined8 **)(this + 0x30);
  puVar11 = *(undefined8 **)(this + 0x38);
  uVar13 = (long)puVar11 - (long)puVar12;
  uVar3 = *(undefined4 *)(this + 8);
  *puVar6 = &PTR__Content_001cea88;
  *(undefined4 *)(puVar6 + 1) = uVar3;
  uVar4 = *(undefined4 *)(this + 0x20);
  uVar5 = *(undefined4 *)(this + 0x1c);
  uVar3 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)((long)puVar6 + 0xc) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(puVar6 + 2) = uVar3;
  uVar3 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)((long)puVar6 + 0x14) = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(puVar6 + 3) = uVar3;
  *(undefined4 *)((long)puVar6 + 0x1c) = uVar5;
  *(undefined4 *)(puVar6 + 4) = uVar4;
  uVar7 = ((long)uVar13 >> 1) * 0x2e8ba2e8ba2e8ba3;
  *(undefined2 *)(puVar6 + 5) = *(undefined2 *)(this + 0x28);
  puVar6[6] = 0;
  puVar6[7] = 0;
  puVar6[8] = 0;
  puVar8 = (undefined8 *)0x0;
  if (uVar7 != 0) {
    if (0xba2e8ba2e8ba2e8 < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00171530 to 00171533 has its CatchHandler @ 00171534 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 0017146c to 0017146f has its CatchHandler @ 00171534 */
    puVar8 = operator_new(uVar13);
    puVar12 = *(undefined8 **)(this + 0x30);
    puVar11 = *(undefined8 **)(this + 0x38);
  }
  puVar6[6] = puVar8;
  puVar6[7] = puVar8;
  puVar6[8] = (long)puVar8 + uVar13;
  if (puVar12 != puVar11) {
    puVar9 = puVar12;
    puVar10 = puVar8;
    do {
      if (puVar10 != (undefined8 *)0x0) {
        uVar14 = puVar9[1];
        *puVar10 = *puVar9;
        puVar10[1] = uVar14;
        *(undefined8 *)((long)puVar10 + 0xe) = *(undefined8 *)((long)puVar9 + 0xe);
      }
      puVar9 = (undefined8 *)((long)puVar9 + 0x16);
      puVar10 = (undefined8 *)((long)puVar10 + 0x16);
    } while (puVar11 != puVar9);
    puVar8 = (undefined8 *)
             ((long)puVar8 +
             ((((ulong)((long)puVar11 - ((long)puVar12 + 0x16)) >> 1) * 0x2e8ba2e8ba2e8ba3 &
              0x7fffffffffffffff) + 1) * 0x16);
  }
  uVar15 = *(undefined8 *)(this + 0x48);
  uVar14 = *(undefined8 *)(this + 0x50);
  puVar6[7] = puVar8;
  lVar1 = *(long *)(this + 0x60);
  lVar2 = *(long *)(this + 0x68);
  *(undefined4 *)(puVar6 + 0xb) = *(undefined4 *)(this + 0x58);
  puVar6[9] = uVar15;
  puVar6[10] = uVar14;
  puVar6[0xc] = puVar6 + 0xe;
                    /* try { // try from 00171514 to 00171517 has its CatchHandler @ 00171548 */
  FUN_0016fa40(puVar6 + 0xc,lVar1,lVar1 + lVar2);
  return puVar6;
}

