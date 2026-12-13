// 功能：QRasterPaintEngine：更新 Pen。
// rea decompile_all
// name: QRasterPaintEngine::updatePen
// address: 0x330408
// body: available
// range: 0x330408-0x33078b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::updatePen(QPen const&) */

void QRasterPaintEngine::updatePen(QPen *param_1)

{
  QStroker *pQVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  QDashStroker *this;
  QPen *in_x1;
  long lVar10;
  long lVar11;
  int iVar12;
  double dVar13;
  undefined8 uVar14;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  double dVar15;
  long local_78 [4];
  long local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar11 = *(long *)(param_1 + 0x18);
  lVar7 = FUN_003289a0();
  iVar12 = *(int *)(*(long *)in_x1 + 0x18);
  QPen::operator=((QPen *)(lVar7 + 0x1c8),in_x1);
  *(undefined4 *)(lVar7 + 0x2d0) = 0;
  uVar8 = FUN_003289b4(lVar11);
  *(undefined8 *)(lVar7 + 0x250) = uVar8;
  if (iVar12 == 0) {
    QBrush::QBrush((QBrush *)&local_58);
  }
  else {
    QPen::brush();
  }
  FUN_0032fdb8(lVar7 + 0x1d0,(QBrush *)&local_58,*(undefined4 *)(lVar7 + 0x3e0),
               *(undefined4 *)(lVar7 + 0x1bc));
  QBrush::~QBrush((QBrush *)&local_58);
  if ((*(uint *)(lVar7 + 0x2d0) >> 6 & 1) == 0) {
    QPen::brush();
    FUN_00332b08((QBrush *)&local_58,local_78[0] + 0x18);
    iVar5 = QTransform::type((QTransform *)&local_58);
    QBrush::~QBrush((QBrush *)local_78);
    if (-1 < iVar5) goto LAB_003304d8;
  }
  else {
LAB_003304d8:
    QPen::brush();
    FUN_0032cf54(lVar11,lVar7 + 0x1d0,(QBrush *)&local_58,lVar7 + 0xd0);
    QBrush::~QBrush((QBrush *)&local_58);
  }
  if (iVar12 == 6) {
    QPen::dashPattern();
    iVar5 = *(int *)(local_58 + 4);
    FUN_00326b94((QBrush *)&local_58);
    if (iVar5 == 0) {
      iVar12 = 1;
      QPen::setStyle((QPen *)(lVar7 + 0x1c8),1);
    }
  }
  pQVar1 = (QStroker *)(lVar11 + 0x238);
  uVar6 = QStroker::joinModeForJoin(*(undefined4 *)(*(long *)in_x1 + 0x20));
  *(undefined4 *)(lVar11 + 0x2b4) = uVar6;
  uVar6 = QStroker::joinModeForCap(*(undefined4 *)(*(long *)in_x1 + 0x1c));
  *(undefined4 *)(lVar11 + 0x2b0) = uVar6;
  uVar8 = QPen::miterLimit(in_x1);
  lVar9 = *(long *)in_x1;
  *(undefined8 *)(lVar11 + 0x2a8) = uVar8;
  dVar15 = *(double *)(lVar9 + 8);
  if (dVar15 == 0.0) {
    dVar13 = 1.0;
  }
  else {
    dVar13 = dVar15;
  }
  FUN_00326a44(dVar13,pQVar1);
  if (iVar12 == 1) {
    *(QStroker **)(lVar7 + 0x2c8) = pQVar1;
  }
  else if (iVar12 == 0) {
    *(undefined8 *)(lVar7 + 0x2c8) = 0;
  }
  else {
    if (*(long *)(lVar11 + 0x2d8) == 0) {
      this = operator_new(0x90);
      QDashStroker::QDashStroker(this,pQVar1);
      if (this != *(QDashStroker **)(lVar11 + 0x2d8)) {
        *(QDashStroker **)(lVar11 + 0x2d8) = this;
        FUN_0033375c();
      }
    }
    cVar2 = FUN_00326a7c();
    if (cVar2 == '\0') {
      QTransform::inverted((bool *)(lVar7 + 0xd0));
      FUN_0024c478(local_78,lVar11 + 0x218);
      uVar8 = QTransform::mapRect((QRectF *)&local_58);
      lVar9 = *(long *)(lVar11 + 0x2d8);
      *(undefined8 *)(lVar9 + 0x18) = uVar8;
      *(undefined8 *)(lVar9 + 0x20) = in_d1;
      *(undefined8 *)(lVar9 + 0x28) = in_d2;
      *(undefined8 *)(lVar9 + 0x30) = in_d3;
    }
    else {
      lVar9 = *(long *)(lVar11 + 0x2d8);
      FUN_0024c478((QBrush *)&local_58,lVar11 + 0x218);
      *(long *)(lVar9 + 0x18) = local_58;
      *(undefined8 *)(lVar9 + 0x20) = uStack_50;
      *(undefined8 *)(lVar9 + 0x28) = local_48;
      *(undefined8 *)(lVar9 + 0x30) = uStack_40;
    }
    lVar9 = *(long *)(lVar11 + 0x2d8);
    QPen::dashPattern();
    if (local_78[0] != *(long *)(lVar9 + 0x70)) {
      FUN_00326ab8((QBrush *)&local_58,local_78);
      lVar10 = *(long *)(lVar9 + 0x70);
      *(long *)(lVar9 + 0x70) = local_58;
      local_58 = lVar10;
      FUN_00326b94((QBrush *)&local_58);
    }
    FUN_00326b94(local_78);
    lVar9 = *(long *)(lVar11 + 0x2d8);
    uVar14 = QPen::dashOffset(in_x1);
    uVar8 = *(undefined8 *)(lVar11 + 0x2d8);
    *(undefined8 *)(lVar9 + 0x78) = uVar14;
    *(undefined8 *)(lVar7 + 0x2c8) = uVar8;
  }
  FUN_00332bd4(param_1);
  cVar2 = FUN_00326a7c();
  if ((iVar12 < 1) || (*(long *)(lVar7 + 0x1d8) == 0)) {
    bVar3 = false;
  }
  else {
    if (cVar2 == '\0') {
      bVar3 = false;
      if ((*(ushort *)(lVar7 + 0x3fc) & 0x108) == 8) goto LAB_003305c8;
      dVar15 = dVar15 * *(double *)(lVar7 + 1000);
    }
    bVar3 = dVar15 <= 1.0;
  }
LAB_003305c8:
  *(byte *)(lVar7 + 0x3fc) =
       *(byte *)(lVar7 + 0x3fc) & 0xfc | *(byte *)(lVar7 + 0x3fc) & 1 | bVar3 << 1;
  if (*(int *)(*(long *)(lVar7 + 0x1c8) + 0x1c) < 0x11) {
    bVar4 = *(byte *)(lVar7 + 0x3fd) & 1;
  }
  else {
    bVar4 = 0;
  }
  *(byte *)(lVar7 + 0x3fc) =
       *(byte *)(lVar7 + 0x3fc) & 0xf8 | *(byte *)(lVar7 + 0x3fc) & 3 | bVar4 << 2;
  *(undefined4 *)(lVar7 + 0x2d0) = 0;
  return;
}

