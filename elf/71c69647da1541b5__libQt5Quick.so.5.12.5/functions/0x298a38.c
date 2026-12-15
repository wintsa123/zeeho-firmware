// 功能：功能未能确认；可见对 QPainter::setRenderHint、QPixmap::width 的调用。
// rea decompile_all
// name: FUN_00298a38
// address: 0x298a38
// body: available
// range: 0x298a38-0x298d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00298a38(long param_1,QMatrix *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  QPointF *pQVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double extraout_d16;
  double extraout_d16_00;
  double extraout_d16_01;
  double dVar16;
  double extraout_d17;
  double extraout_d17_00;
  double extraout_d17_01;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  double local_40;
  double dStack_38;
  double local_30;
  undefined8 local_28;
  double local_20;
  double dStack_18;
  
  QPainter::setRenderHint(param_2,4,*(undefined1 *)(param_1 + 0x13a));
  QPainter::setRenderHint(param_2,1,0);
  if ((*(char *)(param_1 + 0x138) == '\0') && (*(char *)(param_1 + 0x139) == '\0')) {
    pQVar8 = (QPointF *)FUN_00297a90(param_1);
  }
  else {
    pQVar8 = (QPointF *)(param_1 + 0x118);
  }
  dVar12 = *(double *)(param_1 + 0x90);
  dVar10 = *(double *)(param_1 + 0xb0);
  cVar1 = FUN_002975f0(dVar10,dVar12);
  dVar9 = *(double *)(param_1 + 0xb8);
  dVar16 = *(double *)(param_1 + 0xc0);
  dVar15 = *(double *)(param_1 + 200);
  dVar11 = *(double *)(param_1 + 0x98);
  dVar14 = *(double *)(param_1 + 0xa0);
  dVar13 = *(double *)(param_1 + 0xa8);
  if ((((cVar1 == '\0') ||
       (cVar1 = FUN_002975f0(dVar9,dVar11), dVar15 = extraout_d16, dVar16 = extraout_d17,
       cVar1 == '\0')) ||
      (cVar1 = FUN_002975f0(extraout_d17,dVar14), dVar15 = extraout_d16_00, dVar16 = extraout_d17_00
      , cVar1 == '\0')) ||
     (cVar1 = FUN_002975f0(extraout_d16_00,dVar13), dVar15 = extraout_d16_01,
     dVar16 = extraout_d17_01, cVar1 == '\0')) {
    dVar14 = dVar12 + dVar14;
    dVar13 = dVar11 + dVar13;
    local_60 = (double)CONCAT44((int)(dVar9 - dVar11),(int)(dVar10 - dVar12));
    local_58 = (double)CONCAT44((int)(dVar13 - (dVar9 + dVar15)),(int)(dVar14 - (dVar10 + dVar16)));
    uVar4 = FUN_002977cc(*(undefined8 *)(param_1 + 0x100));
    uStack_64 = FUN_002977cc(*(undefined8 *)(param_1 + 0x108));
    local_68 = uVar4;
    uVar4 = FUN_00248730(dVar12);
    uVar5 = FUN_00248730(dVar11);
    iVar2 = FUN_00248730(dVar14);
    iVar3 = FUN_00248730(dVar13);
    local_50 = (double)CONCAT44(uVar5,uVar4);
    local_48 = (double)CONCAT44(iVar3 + -1,iVar2 + -1);
    iVar2 = QPixmap::width();
    iVar3 = QPixmap::height();
    local_30 = 0.0;
    local_28 = (double)CONCAT44(iVar3 + -1,iVar2 + -1);
    FUN_00297c2c(param_2,&local_50,&local_60,pQVar8,(QMatrix *)&local_30,&local_60,&local_68,0);
  }
  else if ((*(char *)(param_1 + 0x13b) == '\0') && (*(char *)(param_1 + 0x13c) == '\0')) {
    dVar15 = *(double *)(param_1 + 0xf0);
    iVar2 = QPixmap::width();
    dVar16 = *(double *)(param_1 + 0xf8);
    iVar3 = QPixmap::height();
    dVar9 = *(double *)(param_1 + 0x100);
    iVar6 = QPixmap::width();
    dVar10 = *(double *)(param_1 + 0x108);
    iVar7 = QPixmap::height();
    dStack_18 = (double)iVar7 * dVar10;
    local_30 = (double)iVar2 * dVar15;
    local_28 = (double)iVar3 * dVar16;
    local_20 = (double)iVar6 * dVar9;
    QPainter::drawPixmap((QRectF *)param_2,(QPixmap *)(param_1 + 0x90),(QRectF *)pQVar8);
  }
  else {
    QPainter::save();
    dVar9 = *(double *)(param_1 + 0xa0);
    dVar15 = *(double *)(param_1 + 0x100);
    iVar2 = QPixmap::width();
    dVar10 = *(double *)(param_1 + 0x108);
    dVar16 = *(double *)(param_1 + 0xa8);
    dVar9 = dVar9 / ((double)iVar2 * dVar15);
    iVar2 = QPixmap::height();
    dVar16 = dVar16 / ((double)iVar2 * dVar10);
    QMatrix::QMatrix((QMatrix *)&local_30,dVar9,0.0,0.0,dVar16,0.0,0.0);
    QPainter::setMatrix(param_2,SUB81((QMatrix *)&local_30,0));
    local_50 = *(double *)(param_1 + 0x90) / dVar9;
    local_40 = *(double *)(param_1 + 0xa0) / dVar9;
    local_48 = *(double *)(param_1 + 0x98) / dVar16;
    dStack_38 = *(double *)(param_1 + 0xa8) / dVar16;
    dVar15 = *(double *)(param_1 + 0xf0);
    iVar2 = QPixmap::width();
    dVar16 = *(double *)(param_1 + 0xf8);
    iVar3 = QPixmap::height();
    local_58 = (double)iVar3 * dVar16;
    local_60 = (double)iVar2 * dVar15;
    QPainter::drawTiledPixmap((QRectF *)param_2,(QPixmap *)&local_50,pQVar8);
    QPainter::restore();
  }
  return;
}

