// 功能：QQuickPathCatmullRomCurve：添加 ToPath。
// rea decompile_all
// name: QQuickPathCatmullRomCurve::addToPath
// address: 0x25a42c
// body: available
// range: 0x25a42c-0x25a773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPathCatmullRomCurve::addToPath(QPainterPath&, QQuickPathData const&) */

void QQuickPathCatmullRomCurve::addToPath(QPainterPath *param_1,QQuickPathData *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *in_x2;
  int *piVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double in_d1;
  double dVar12;
  double dVar13;
  double local_68;
  double dStack_60;
  double local_58 [2];
  undefined8 local_48;
  undefined8 local_40;
  double local_38;
  double local_30;
  double local_20;
  double local_18;
  undefined8 uStack_10;
  undefined8 *local_8;
  
  piVar7 = in_x2 + 6;
  local_68 = 0.0;
  dStack_60 = 0.0;
  iVar5 = *in_x2 + -1;
  if (*in_x2 != 0) {
    FUN_00229cc4(piVar7,iVar5);
  }
  lVar6 = QMetaObject::cast((QObject *)&staticMetaObject);
  iVar3 = (int)param_2;
  if (lVar6 == 0) {
    dVar8 = (double)QPainterPath::currentPosition();
    dVar12 = in_d1;
    if ((iVar5 == -1) && (iVar5 = FUN_00229c8c(piVar7), 1 < iVar5)) {
      FUN_00229cc4(piVar7,iVar5 + -1);
      lVar6 = QMetaObject::cast((QObject *)&staticMetaObject);
      if (lVar6 != 0) {
        local_8 = &QListData::shared_null;
        local_18 = *(double *)(in_x2 + 2);
        uStack_10 = *(undefined8 *)(in_x2 + 4);
        local_58[0] = dVar8;
        FUN_0025d998(&local_8,piVar7);
        iVar5 = *in_x2;
        dVar11 = dVar12;
        dVar13 = 0.0;
        dVar9 = 0.0;
        while (dVar12 = dVar11, iVar4 = FUN_00229c8c(piVar7), iVar5 < iVar4) {
          local_20 = (double)CONCAT44(local_20._4_4_,iVar5);
          dVar10 = (double)FUN_0025ce20((QPointF *)&local_20,local_58);
          dVar11 = dVar12;
          local_58[0] = dVar10;
          iVar4 = FUN_00229c8c(piVar7);
          bVar1 = iVar4 + -2 == iVar5;
          iVar5 = iVar5 + 1;
          if (bVar1) {
            dVar13 = dVar12;
            dVar9 = dVar10;
          }
        }
        QPainterPath::elementAt(iVar3);
        local_48 = local_38;
        local_40 = local_30;
        cVar2 = FUN_0025cc28(local_58,&local_48);
        FUN_0025d074(&local_8);
        if (cVar2 == '\0') {
          dVar13 = in_d1;
          dVar9 = dVar8;
        }
        goto LAB_0025a4b8;
      }
    }
    dVar13 = in_d1;
    dVar9 = dVar8;
  }
  else {
    dVar8 = (double)QPainterPath::currentPosition();
    dVar12 = in_d1;
    dVar9 = (double)FUN_0025cf20(param_2);
    dVar13 = dVar12;
  }
LAB_0025a4b8:
  local_20 = (double)QPainterPath::currentPosition();
  local_18 = dVar12;
  local_68 = (double)FUN_0025ce20();
  iVar5 = *in_x2 + 1;
  dStack_60 = dVar12;
  iVar4 = FUN_00229c8c(piVar7);
  if (iVar5 < iVar4) {
    FUN_00229cc4(piVar7,iVar5);
    lVar6 = QMetaObject::cast((QObject *)&staticMetaObject);
    if (lVar6 != 0) {
      local_20 = (double)CONCAT44(local_20._4_4_,iVar5);
      local_8 = &QListData::shared_null;
      local_18 = *(double *)(in_x2 + 2);
      uStack_10 = *(undefined8 *)(in_x2 + 4);
      FUN_0025d998(&local_8,piVar7);
      dVar11 = (double)FUN_0025ce20((QPointF *)&local_20,&local_68);
      FUN_0025d074(&local_8);
      goto LAB_0025a6fc;
    }
  }
  QPainterPath::elementAt(iVar3);
  local_38 = local_20;
  local_30 = local_18;
  cVar2 = FUN_0025cc28(&local_68,(QPointF *)&local_38);
  if (cVar2 != '\0') {
    FUN_00229cc4(piVar7,0);
    lVar6 = QMetaObject::cast((QObject *)&staticMetaObject);
    if ((lVar6 != 0) && (iVar5 = QPainterPath::elementCount(), 2 < iVar5)) {
      QPainterPath::elementAt(iVar3);
      dVar12 = local_18;
      dVar11 = local_20;
      goto LAB_0025a6fc;
    }
  }
  dVar12 = dStack_60;
  dVar11 = local_68;
LAB_0025a6fc:
  local_38 = dVar8 + dVar9 * -0.167 + local_68 * 0.167;
  local_30 = in_d1 + dVar13 * -0.167 + dStack_60 * 0.167;
  local_20 = local_68 + dVar8 * 0.167 + dVar11 * -0.167;
  local_18 = dStack_60 + in_d1 * 0.167 + dVar12 * -0.167;
  QPainterPath::cubicTo((QPointF *)param_2,(QPointF *)&local_38,(QPointF *)&local_20);
  return;
}

