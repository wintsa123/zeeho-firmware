// 功能：QQuickPath：创建 PointCache。
// rea decompile_all
// name: QQuickPath::createPointCache
// address: 0x25a7fc
// body: available
// range: 0x25a7fc-0x25aadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPath::createPointCache() const */

void QQuickPath::createPointCache(void)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long in_x0;
  double *pdVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 in_d1;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  int local_5c;
  double local_58 [2];
  int local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar12 = *(long *)(in_x0 + 8);
  dVar17 = *(double *)(lVar12 + 0x128);
  if ((dVar17 <= 0.0) || (NAN(dVar17))) {
    return;
  }
  lVar1 = lVar12 + 0x70;
  iVar5 = QPainterPath::elementCount();
  if (iVar5 == 2) {
    QPainterPath::elementAt((int)lVar1);
    if ((int)local_30 == 0) {
      QPainterPath::elementAt((int)lVar1);
      iVar5 = 1;
      if (local_48 == 1) goto LAB_0025a89c;
    }
  }
  iVar5 = (int)(dVar17 * 5.0);
LAB_0025a89c:
  plVar2 = (long *)(lVar12 + 0x80);
  iVar6 = QPainterPath::elementCount();
  FUN_0025dbb0(plVar2,iVar5 + 1);
  local_58[0] = 0.0;
  local_5c = -1;
  FUN_00257cb8(&local_40,lVar1,&local_5c,local_58,0);
  lVar13 = 0;
  dVar19 = local_58[0] / dVar17;
  dVar18 = local_58[0];
LAB_0025a8f8:
  if (*(int *)(*plVar2 + 4) <= (int)lVar13) {
    return;
  }
  iVar7 = FUN_00229c8c(lVar12 + 0x88);
  dVar20 = 0.0;
  uVar11 = 0;
  dVar16 = 0.0;
  while ((int)uVar11 < iVar7) {
    dVar15 = (double)(int)lVar13 / (double)iVar5;
    pdVar8 = (double *)FUN_0025d148(lVar12 + 0x88,uVar11 & 0xffffffff);
    if ((dVar15 < *pdVar8) || (uVar11 = uVar11 + 1, (ulong)(iVar7 - 1) + 1 == uVar11)) {
      dVar20 = dVar20 + (dVar15 - dVar16) * pdVar8[1];
      goto LAB_0025a998;
    }
    dVar20 = pdVar8[2];
    dVar16 = *pdVar8;
  }
  goto LAB_0025aa8c;
LAB_0025a998:
  if ((dVar20 <= dVar19) || (iVar6 <= local_5c)) goto LAB_0025aa04;
  FUN_00257cb8(&local_a0,lVar1,&local_5c,local_58,0);
  local_40 = local_a0;
  uStack_38 = uStack_98;
  local_30 = local_90;
  uStack_28 = uStack_88;
  local_20 = local_80;
  uStack_18 = uStack_78;
  local_10 = local_70;
  uStack_8 = uStack_68;
  if (local_58[0] != 0.0) {
    dVar18 = dVar18 + local_58[0];
    dVar19 = dVar18 / dVar17;
    goto LAB_0025a998;
  }
  dVar19 = 1.0;
  dVar18 = dVar17;
LAB_0025aa04:
  dVar16 = (dVar17 * dVar20 - (dVar18 - local_58[0])) / local_58[0];
  if (1.0 < dVar16) {
    dVar16 = 1.0;
  }
  else if (dVar16 <= 0.0) {
    dVar16 = 0.0;
  }
  cVar4 = FUN_00229bf8(*plVar2);
  if (cVar4 != '\0') {
    uVar3 = *(uint *)(*plVar2 + 8);
    if ((uVar3 & 0x7fffffff) == 0) {
      lVar9 = QArrayData::allocate(0x10,8,0,2);
      *plVar2 = lVar9;
    }
    else {
      FUN_0025d9ec(plVar2,*(undefined4 *)(*plVar2 + 4),uVar3 & 0x7fffffff,0);
    }
  }
  lVar9 = *plVar2;
  uVar14 = FUN_0025cd04(dVar16,&local_40);
  lVar10 = *(long *)(lVar9 + 0x10);
  lVar9 = lVar9 + lVar13 * 0x10;
  *(undefined8 *)(lVar9 + lVar10) = uVar14;
  *(undefined8 *)(lVar9 + lVar10 + 8) = in_d1;
LAB_0025aa8c:
  lVar13 = lVar13 + 1;
  goto LAB_0025a8f8;
}

