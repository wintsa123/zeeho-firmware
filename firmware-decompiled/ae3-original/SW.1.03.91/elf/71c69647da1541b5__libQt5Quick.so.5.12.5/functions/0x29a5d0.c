// 功能：功能未能确认；可见对 QPainter::renderHints、QPainter::setRenderHint 的调用。
// rea decompile_all
// name: FUN_0029a5d0
// address: 0x29a5d0
// body: available
// range: 0x29a5d0-0x29adb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029a5d0(long param_1,QRectF *param_2,int *param_3)

{
  int iVar1;
  QRectF *pQVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  QPixmap *pQVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  undefined1 local_60 [32];
  double local_40;
  double local_38;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  iVar8 = (param_3[2] - *param_3) + 1;
  iVar1 = (param_3[3] - param_3[1]) + 1;
  if (iVar1 < iVar8) {
    iVar8 = iVar1;
  }
  dVar13 = (double)iVar8 * 0.5;
  if (*(double *)(param_1 + 0xd0) <= (double)iVar8 * 0.5) {
    dVar13 = *(double *)(param_1 + 0xd0);
  }
  iVar8 = (int)dVar13;
  uVar5 = QPainter::renderHints();
  QPainter::setRenderHint(param_2,1,0);
  dVar13 = *(double *)(param_1 + 0xc0);
  dVar11 = (double)iVar8;
  if (0.0 < dVar13) {
    iVar3 = *param_3;
    iVar6 = param_3[1];
    dVar10 = (double)iVar6;
    iVar1 = (param_3[2] - iVar3) + 1;
    dVar12 = (double)iVar1 * 0.5;
    dVar9 = (double)((param_3[3] - iVar6) + 1) * 0.5;
    if (dVar13 < dVar12) {
      dVar12 = dVar13;
    }
    if (dVar9 <= dVar13) {
      dVar13 = dVar9;
    }
    local_20 = (double)((iVar1 + iVar3) - iVar8);
    if (dVar12 <= dVar11) {
      local_18 = dVar13 + dVar10;
      local_60._0_8_ = (double)(iVar3 + iVar8);
      local_60._8_8_ = dVar10;
      FUN_0029b708((QColor *)&local_40,(QColor *)local_60,(QColor *)&local_20);
      local_60._8_8_ = (BADTYPE)(param_3[3] + 1);
      local_80 = (double)(*param_3 + iVar8);
      local_78 = (double)local_60._8_8_ - dVar13;
      local_60._0_8_ = (BADTYPE)((param_3[2] + 1) - iVar8);
      FUN_0029b708((QColor *)&local_20,(QColor *)&local_80,(QColor *)local_60);
    }
    else {
      local_18 = (double)(iVar6 + iVar8);
      local_40 = (double)(iVar3 + iVar8);
      local_38 = dVar10;
      FUN_0029b708((QColor *)&local_80,(QColor *)&local_40,(QColor *)&local_20);
      local_40 = (double)*param_3 + dVar12;
      local_38 = (double)(param_3[1] + iVar8);
      local_20 = (double)(param_3[2] + 1) - dVar12;
      local_18 = (double)param_3[1] + dVar13;
      FUN_0029b708((QColor *)local_60,(QColor *)&local_40,(QColor *)&local_20);
      local_a0 = (double)(*param_3 + iVar8);
      local_98 = (double)((param_3[3] + 1) - iVar8);
      local_20 = (double)((param_3[2] + 1) - iVar8);
      local_18 = (double)(param_3[3] + 1);
      FUN_0029b708((QColor *)&local_40,&local_a0,(QColor *)&local_20);
      local_b0 = (double)*param_3 + dVar12;
      local_a8 = (double)(param_3[3] + 1) - dVar13;
      local_a0 = (double)(param_3[2] + 1) - dVar12;
      local_98 = (double)((param_3[3] + 1) - iVar8);
      FUN_0029b708((QColor *)&local_20,&local_b0,&local_a0);
      cVar4 = FUN_0029b778((QColor *)&local_80);
      if (cVar4 != '\0') {
        QPainter::fillRect(param_2,(QColor *)&local_80);
      }
      cVar4 = FUN_0029b778((QColor *)local_60);
      if (cVar4 != '\0') {
        QPainter::fillRect(param_2,(QColor *)local_60);
      }
    }
    cVar4 = FUN_0029b778((QColor *)&local_40);
    if (cVar4 != '\0') {
      QPainter::fillRect(param_2,(QColor *)&local_40);
    }
    cVar4 = FUN_0029b778((QColor *)&local_20);
    if (cVar4 != '\0') {
      QPainter::fillRect(param_2,(QColor *)&local_20);
    }
    local_60._0_8_ = (BADTYPE)*param_3;
    local_60._8_8_ = (BADTYPE)(param_3[1] + iVar8);
    local_20 = (double)local_60._0_8_ + dVar12;
    local_18 = (double)((param_3[3] + 1) - iVar8);
    FUN_0029b708((QColor *)&local_40,(QColor *)local_60,(QColor *)&local_20);
    local_60._0_8_ = (BADTYPE)(param_3[2] + 1);
    local_78 = (double)(param_3[1] + iVar8);
    local_80 = (double)local_60._0_8_ - dVar12;
    local_60._8_8_ = (BADTYPE)((param_3[3] + 1) - iVar8);
    FUN_0029b708((QColor *)&local_20,(QColor *)&local_80,(QColor *)local_60);
    cVar4 = FUN_0029b778((QColor *)&local_40);
    if (cVar4 != '\0') {
      QPainter::fillRect(param_2,(QColor *)&local_40);
    }
    cVar4 = FUN_0029b778((QColor *)&local_20);
    if (cVar4 != '\0') {
      QPainter::fillRect(param_2,(QColor *)&local_20);
    }
  }
  if (0 < iVar8) {
    iVar1 = *param_3;
    iVar3 = param_3[1];
    pQVar2 = (QRectF *)(param_1 + 0xf0);
    pQVar7 = (QPixmap *)&local_40;
    if ((param_3[2] - iVar1 < iVar8 * 2) && (param_3[3] - iVar3 < iVar8 * 2)) {
      local_60._0_16_ = QPixmap::rect();
      FUN_0029b73c((QColor *)&local_20,param_3);
      FUN_0029b73c(pQVar7,(QPixmap *)local_60);
      pQVar7 = (QPixmap *)&local_20;
    }
    else {
      iVar6 = FUN_00248730(dVar11 * *(double *)(param_1 + 0x110));
      local_40 = (double)iVar1;
      local_38 = (double)iVar3;
      local_20 = (double)(iVar1 + iVar8);
      local_18 = (double)(iVar8 + iVar3);
      FUN_0029b708((QPixmap *)&local_a0,pQVar7,(QColor *)&local_20);
      dVar13 = (double)iVar6;
      local_20 = 0.0;
      local_18 = 0.0;
      local_10 = dVar13;
      local_8 = dVar13;
      QPainter::drawPixmap(param_2,(QPixmap *)&local_a0,pQVar2);
      local_40 = (double)((param_3[2] + 1) - iVar8);
      local_38 = (double)param_3[1];
      local_20 = (double)(param_3[2] + 1);
      local_18 = (double)(param_3[1] + iVar8);
      FUN_0029b708((QPixmap *)&local_80,pQVar7,(QColor *)&local_20);
      local_18 = 0.0;
      local_20 = dVar13;
      local_10 = dVar13;
      local_8 = dVar13;
      QPainter::drawPixmap(param_2,(QPixmap *)&local_80,pQVar2);
      local_40 = (double)*param_3;
      local_38 = (double)((param_3[3] + 1) - iVar8);
      local_20 = (double)(*param_3 + iVar8);
      local_18 = (double)(param_3[3] + 1);
      FUN_0029b708((QPixmap *)local_60,pQVar7,(QColor *)&local_20);
      local_20 = 0.0;
      local_18 = dVar13;
      local_10 = dVar13;
      local_8 = dVar13;
      QPainter::drawPixmap(param_2,(QPixmap *)local_60,pQVar2);
      local_b0 = (double)((param_3[2] + 1) - iVar8);
      local_a8 = (double)((param_3[3] + 1) - iVar8);
      local_20 = (double)(param_3[2] + 1);
      local_18 = (double)(param_3[3] + 1);
      FUN_0029b708(pQVar7,&local_b0,(QColor *)&local_20);
      local_20 = dVar13;
      local_18 = dVar13;
      local_10 = dVar13;
      local_8 = dVar13;
    }
    QPainter::drawPixmap(param_2,pQVar7,pQVar2);
  }
  FUN_0029b73c((QColor *)&local_20,param_3);
  dVar13 = *(double *)(param_1 + 0xc0);
  local_78 = dVar13 + local_18;
  local_80 = local_20 + dVar13;
  local_70 = (local_10 - dVar13) - dVar13;
  local_68 = (local_8 - dVar13) - dVar13;
  if (local_70 < 0.0) {
    local_70 = 0.0;
  }
  if (local_68 < 0.0) {
    local_68 = 0.0;
  }
  dVar11 = dVar11 - dVar13;
  if (dVar11 <= 0.0) {
    dVar11 = 0.0;
  }
  iVar8 = QColor::alpha();
  if (iVar8 < 1) {
    if (*(int *)(*(long *)(param_1 + 200) + 4) == 0) goto LAB_0029aa28;
    if (0.0 < dVar11) goto LAB_0029ad64;
  }
  else if (0.0 < dVar11) {
    if (*(int *)(*(long *)(param_1 + 200) + 4) == 0) {
      local_40 = dVar11 + local_80;
      local_38 = local_78;
      local_18 = local_78 + local_68;
      local_20 = (local_80 + local_70) - dVar11;
      FUN_0029b708((QColor *)local_60,(QColor *)&local_40,(QColor *)&local_20);
      QPainter::fillRect(param_2,(QColor *)local_60);
      local_98 = dVar11 + local_78;
      local_a0 = local_80;
      local_20 = dVar11 + local_80;
      local_18 = (local_78 + local_68) - dVar11;
      FUN_0029b708((QColor *)&local_40,&local_a0,(QColor *)&local_20);
      QPainter::fillRect(param_2,(QColor *)&local_40);
      local_a0 = local_80 + local_70;
      local_b0 = local_a0 - dVar11;
      local_a8 = dVar11 + local_78;
      local_98 = (local_78 + local_68) - dVar11;
      FUN_0029b708((QColor *)&local_20,&local_b0,&local_a0);
      QPainter::fillRect(param_2,(QColor *)&local_20);
      goto LAB_0029aa28;
    }
LAB_0029ad64:
    QPainter::setPen(param_2,0);
    QPainter::setBrush((QBrush *)param_2);
    QPainter::drawRoundedRect(dVar11,dVar11,param_2,&local_80,0);
    goto LAB_0029aa28;
  }
  QPainter::fillRect(param_2,(QBrush *)&local_80);
LAB_0029aa28:
  QPainter::setRenderHints(param_2,uVar5,1);
  return;
}

