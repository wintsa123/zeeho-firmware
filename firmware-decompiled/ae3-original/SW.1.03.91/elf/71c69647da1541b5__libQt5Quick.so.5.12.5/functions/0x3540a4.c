// 功能：功能未能确认；可见对 QQuickFlickable::cancelFlick 的调用。
// rea decompile_all
// name: FUN_003540a4
// address: 0x3540a4
// body: available
// range: 0x3540a4-0x3544bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003540a4(long *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  undefined8 **ppuVar7;
  code *pcVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  int local_24 [3];
  undefined1 auStack_18 [8];
  undefined8 *local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_24[0] = param_2;
  cVar3 = FUN_00351900();
  if (cVar3 == '\0') {
    return;
  }
  if (5 < param_3) {
    return;
  }
  QQuickFlickable::cancelFlick((QQuickFlickable *)param_1[1]);
  FUN_00353e48(param_1);
  plVar6 = (long *)FUN_002375c8(param_1 + 0xaa);
  iVar5 = (**(code **)(*plVar6 + 0x60))();
  iVar2 = local_24[0];
  local_10 = (undefined8 *)CONCAT44(local_10._4_4_,iVar5 + -1);
  local_8 = 0;
  ppuVar7 = &local_10;
  if (local_24[0] < iVar5 + -1) {
    ppuVar7 = (undefined8 **)local_24;
  }
  if (*(int *)ppuVar7 < 0) {
    ppuVar7 = (undefined8 **)&local_8;
  }
  iVar1 = *(int *)ppuVar7;
  dVar9 = (double)FUN_0034ffcc(param_1);
  cVar3 = (**(code **)(*param_1 + 0xd0))(param_1);
  if (cVar3 == '\0') {
    dVar10 = (double)FUN_0034ff8c(param_1);
  }
  else {
    dVar10 = (double)FUN_0034ff8c(param_1);
    dVar10 = -dVar10 - dVar9;
  }
  plVar6 = (long *)FUN_00350614(param_1,iVar1);
  dVar11 = (double)FUN_003500b0(param_1);
  if (plVar6 == (long *)0x0) {
    dVar12 = (double)(**(code **)(*param_1 + 0xd8))(param_1,iVar1);
    (**(code **)(*param_1 + 0x1b0))(param_1,iVar1);
    FUN_0034e120(auStack_18,param_1 + 0xb2);
    FUN_00357180(param_1 + 0xb2);
    if (dVar11 <= dVar12) {
      dVar12 = dVar11;
    }
    (**(code **)(*param_1 + 0x158))(dVar12,param_1);
    FUN_003571b8(&local_10,auStack_18);
    FUN_003571e0(&local_8,auStack_18);
    for (; local_10 != (undefined8 *)CONCAT44(uStack_4,local_8); local_10 = local_10 + 1) {
      (**(code **)(*param_1 + 0xb0))(param_1,*local_10);
    }
    plVar6 = (long *)FUN_00350614(param_1,iVar1);
    FUN_0034e1a8(auStack_18);
    if (plVar6 == (long *)0x0) goto LAB_00354384;
  }
  cVar3 = (**(code **)(*param_1 + 0x128))(param_1);
  cVar4 = (**(code **)(*param_1 + 0x130))(param_1);
  if (cVar3 == '\0') {
    dVar12 = 0.0;
  }
  else {
    dVar12 = (double)(**(code **)(*param_1 + 0xf8))(param_1);
  }
  if (cVar4 == '\0') {
    dVar13 = 0.0;
  }
  else {
    dVar13 = (double)(**(code **)(*param_1 + 0x100))(param_1);
  }
  dVar14 = (double)(**(code **)(*plVar6 + 0x10))(plVar6);
  switch(param_3) {
  case 1:
    dVar10 = (double)(**(code **)(*plVar6 + 0x20))(plVar6);
    dVar13 = dVar14 - (dVar9 - dVar10) * 0.5;
    break;
  case 2:
    dVar13 = (double)(**(code **)(*plVar6 + 0x20))(plVar6);
    dVar13 = (dVar14 - dVar9) + dVar13;
    if ((param_1[0xde] != 0) && ((iVar5 <= iVar2 || (cVar4 != '\0')))) {
      dVar9 = (double)(**(code **)(*param_1 + 0x100))(param_1);
      dVar13 = dVar13 + dVar9;
    }
    break;
  case 3:
    if (dVar14 <= (dVar10 + dVar9) - dVar13) {
      dVar9 = (double)(**(code **)(*plVar6 + 0x18))(plVar6);
      if (dVar9 <= dVar10 - dVar12) goto LAB_00354458;
      dVar13 = dVar10;
    }
    else {
      dVar10 = (double)(**(code **)(*plVar6 + 0x18))();
      dVar13 = (dVar10 - dVar9) + dVar13;
    }
    break;
  case 4:
    dVar15 = (double)(**(code **)(*plVar6 + 0x18))(plVar6);
    if (dVar10 + dVar9 + dVar13 <= dVar15) {
      dVar10 = (double)(**(code **)(*plVar6 + 0x20))(plVar6);
      dVar10 = (dVar14 - dVar9) + dVar10 + dVar13;
    }
    dVar13 = dVar14 - dVar12;
    if (dVar10 <= dVar14 - dVar12) {
      dVar13 = dVar10;
    }
    break;
  case 5:
    dVar14 = dVar14 - (double)param_1[0xd8];
LAB_00354458:
    dVar13 = dVar14 - dVar12;
    break;
  default:
    dVar13 = dVar14;
    if ((param_1[0xdc] != 0) && ((iVar2 < 0 || (cVar3 != '\0')))) {
      dVar9 = (double)(**(code **)(*param_1 + 0xf8))(param_1);
      dVar13 = dVar14 - dVar9;
    }
  }
  if (dVar11 <= dVar13) {
    dVar13 = dVar11;
  }
  dVar9 = (double)FUN_0035000c(param_1);
  if (dVar9 <= dVar13) {
    dVar9 = dVar13;
  }
  pcVar8 = *(code **)(*param_1 + 0x158);
  *(undefined4 *)((long)param_1 + 0x58c) = 0;
  (*pcVar8)(dVar9,param_1);
  if (param_1[0xd6] != 0) {
    if ((*(byte *)((long)param_1 + 0x719) >> 1 & 1) != 0) {
      (**(code **)(*param_1 + 0x148))(param_1);
    }
    (**(code **)(*param_1 + 0x140))(param_1);
  }
LAB_00354384:
  (**(code **)(*param_1 + 0x160))(param_1);
  return;
}

