// 功能：功能未能确认；函数体调用了 FUN_00413128。
// rea decompile_all
// name: FUN_00413488
// address: 0x413488
// body: available
// range: 0x413488-0x41356f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x413510 to 0x413128 FUN_00413128 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413488(void)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  puVar6 = DAT_004be038;
  uVar2 = DAT_004be484 & 0x80;
  uVar7 = (ulong)*DAT_004be038;
  if ((DAT_004be484 >> 7 & 1) != 0) {
    uVar8 = -(ulong)(*DAT_004be038 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
    for (; (int)uVar7 != 0; uVar7 = (ulong)((int)uVar7 - 1)) {
      plVar1 = (long *)(*(long *)(DAT_004be038 + 0x12) + uVar8);
      lVar12 = *(long *)(DAT_004be038 + 0x12) + uVar8;
      uVar8 = uVar8 - 8;
      if (*(int *)(*plVar1 + -4) != *(int *)(*(long *)(lVar12 + -8) + -4)) break;
    }
  }
  uVar3 = DAT_004be038[8];
  for (uVar10 = 0; uVar10 <= uVar3; uVar10 = uVar10 + 1) {
    uVar4 = puVar6[6];
    lVar12 = *(long *)(puVar6 + 0x10);
    if (uVar4 < (uint)uVar7) goto LAB_004134fc;
    uVar11 = -(uVar7 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
    lVar13 = *(long *)(puVar6 + 0x12);
    lVar9 = *(long *)(lVar13 + uVar11);
    iVar5 = *(int *)(lVar9 + -4);
    *(long *)(lVar12 + (ulong)uVar10 * 8) = lVar9;
    uVar8 = (ulong)(int)((uint)uVar7 + 1);
    lVar12 = uVar8 * -8;
    do {
      uVar7 = uVar8 & 0xffffffff;
      if ((uVar4 < (uint)uVar8) || (uVar2 == 0)) break;
      lVar9 = uVar8 * 8;
      uVar8 = uVar8 + 1;
    } while (iVar5 == *(int *)(*(long *)(lVar13 + uVar11 + lVar12 + lVar9 + 8) + -4));
  }
LAB_00413510:
  FUN_00413128();
  return;
LAB_004134fc:
  do {
    *(undefined8 *)(lVar12 + (ulong)uVar10 * 8) = *(undefined8 *)(puVar6 + 0x14);
    uVar10 = uVar10 + 1;
  } while (uVar10 <= uVar3);
  goto LAB_00413510;
}

