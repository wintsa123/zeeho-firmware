// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00428520
// address: 0x428520
// body: available
// range: 0x428520-0x42879f inclusive
// range: 0x4287b4-0x4287bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42879c to 0x409200 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00428520(long *param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  
  lVar16 = (long)param_2 - *param_1;
  uVar2 = param_1[1] - *param_1 >> 5;
  if (uVar2 == 0) {
    uVar13 = 1;
LAB_0042857c:
    uVar2 = uVar13 << 5;
LAB_00428580:
    puVar3 = operator_new(uVar2);
  }
  else {
    uVar13 = uVar2 * 2;
    if (uVar13 < uVar2) {
      uVar2 = 0xffffffffffffffe0;
      uVar13 = 0x7ffffffffffffff;
      goto LAB_00428580;
    }
    if (0x7ffffffffffffff < uVar13) {
      uVar13 = 0x7ffffffffffffff;
      uVar2 = 0xffffffffffffffe0;
      goto LAB_00428580;
    }
    if (uVar13 != 0) goto LAB_0042857c;
    puVar3 = (undefined8 *)0x0;
  }
  lVar12 = *param_4;
  lVar7 = param_4[1];
  uVar14 = lVar7 - lVar12;
  *(undefined8 *)((long)puVar3 + lVar16) = *param_3;
  *(undefined8 *)((long)puVar3 + lVar16 + 8) = 0;
  *(undefined8 *)((long)puVar3 + lVar16 + 0x10) = 0;
  *(undefined8 *)((long)puVar3 + lVar16 + 0x18) = 0;
  uVar2 = ((long)uVar14 >> 3) * -0x5555555555555555;
  pvVar4 = (void *)0x0;
  if (uVar2 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 004285d0 to 0042879f has its CatchHandler @ 004287a0 */
    pvVar4 = operator_new(uVar14);
    lVar12 = *param_4;
    lVar7 = param_4[1];
  }
  *(void **)((long)puVar3 + lVar16 + 8) = pvVar4;
  *(void **)((long)puVar3 + lVar16 + 0x10) = pvVar4;
  *(ulong *)((long)puVar3 + lVar16 + 0x18) = (long)pvVar4 + uVar14;
  if (lVar12 != lVar7) {
    lVar8 = 0;
    do {
      puVar10 = (undefined8 *)(lVar12 + lVar8);
      puVar5 = (undefined8 *)((long)pvVar4 + lVar8);
      lVar8 = lVar8 + 0x18;
      uVar11 = puVar10[1];
      *puVar5 = *puVar10;
      puVar5[1] = uVar11;
      puVar5[2] = puVar10[2];
    } while (lVar8 != ((((ulong)(lVar7 - (lVar12 + 0x18)) >> 3) * 0xaaaaaaaaaaaaaab &
                       0x1fffffffffffffff) + 1) * 0x18);
    pvVar4 = (void *)((long)pvVar4 + lVar8);
  }
  puVar10 = (undefined8 *)*param_1;
  *(void **)((long)puVar3 + lVar16 + 0x10) = pvVar4;
  if (puVar10 == param_2) {
    puVar15 = (undefined8 *)param_1[1];
    puVar5 = puVar3 + 4;
    if (param_2 == puVar15) goto LAB_0042873c;
LAB_004286c8:
    puVar6 = param_2;
    puVar9 = puVar5;
    do {
      uVar11 = puVar6[1];
      *puVar9 = *puVar6;
      puVar9[1] = uVar11;
      uVar11 = puVar6[3];
      puVar9[2] = puVar6[2];
      puVar9[3] = uVar11;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar1 = puVar6 + 4;
      puVar6[3] = 0;
      puVar9 = puVar9 + 4;
      puVar6 = puVar1;
    } while (puVar15 != puVar1);
    puVar5 = (undefined8 *)
             ((long)puVar5 + ((long)puVar15 - (long)(param_2 + 4) & 0xffffffffffffffe0U) + 0x20);
    if (puVar10 == puVar15) goto LAB_0042873c;
    puVar9 = puVar10 + 4;
  }
  else {
    puVar5 = puVar3;
    puVar15 = puVar10;
    do {
      puVar9 = puVar15 + 4;
      *puVar5 = *puVar15;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[1] = puVar15[1];
      puVar15[1] = 0;
      uVar11 = puVar5[2];
      puVar5[2] = puVar15[2];
      puVar15[2] = uVar11;
      uVar11 = puVar5[3];
      puVar5[3] = puVar15[3];
      puVar15[3] = uVar11;
      puVar5 = puVar5 + 4;
      puVar15 = puVar9;
    } while (param_2 != puVar9);
    puVar15 = (undefined8 *)param_1[1];
    puVar5 = (undefined8 *)
             ((long)puVar3 + ((long)param_2 - (long)(puVar10 + 4) & 0xffffffffffffffe0U) + 0x40);
    puVar9 = puVar10 + 4;
    if (puVar15 != param_2) goto LAB_004286c8;
  }
  while( true ) {
    if ((void *)puVar10[1] != (void *)0x0) {
      operator_delete((void *)puVar10[1]);
    }
    if (puVar9 == puVar15) break;
    puVar10 = puVar9;
    puVar9 = puVar9 + 4;
  }
  puVar15 = (undefined8 *)*param_1;
LAB_0042873c:
  if (puVar15 != (undefined8 *)0x0) {
    operator_delete(puVar15);
  }
  *param_1 = (long)puVar3;
  param_1[1] = (long)puVar5;
  param_1[2] = (long)(puVar3 + uVar13 * 4);
  return;
}

