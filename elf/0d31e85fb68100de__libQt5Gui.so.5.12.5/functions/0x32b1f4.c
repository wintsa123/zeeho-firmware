// 功能：功能未能确认；可见对 QTransform::type、toNormalizedFillRect 的调用。
// rea decompile_all
// name: QRasterPaintEngine::fillRect
// address: 0x32b1f4
// body: available
// range: 0x32b1f4-0x32b42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::fillRect(QRectF const&, QSpanData*) */

void QRasterPaintEngine::fillRect(QRectF *param_1,QSpanData *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  QRectF *this;
  long lVar4;
  undefined8 uVar5;
  double in_d1;
  double in_d2;
  double in_d3;
  undefined8 local_80 [2];
  undefined8 local_70 [2];
  undefined8 local_60 [2];
  undefined8 local_50 [2];
  undefined8 local_40 [2];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  double local_10;
  double dStack_8;
  
  this = (QRectF *)local_20;
  lVar4 = *(long *)(param_1 + 0x18);
  lVar3 = FUN_003289a0();
  if ((*(byte *)(lVar3 + 0x3fc) >> 3 & 1) == 0) {
    iVar2 = QTransform::type((QTransform *)(lVar3 + 0xd0));
    if (iVar2 == 0) {
      local_20 = toNormalizedFillRect((QRasterPaintEngine *)param_1,(QRectF *)param_2);
    }
    else {
      if (iVar2 == 1) {
        local_10 = *(double *)(param_2 + 0x10);
        dStack_8 = *(double *)(param_2 + 0x18);
        local_20._8_8_ = *(double *)(lVar3 + 0xf8) + *(double *)(param_2 + 8);
        local_20._0_8_ = *(double *)(lVar3 + 0xf0) + *(double *)param_2;
      }
      else {
        if (iVar2 != 2) goto LAB_0032b2ec;
        local_20._0_8_ = QTransform::mapRect((QRectF *)(lVar3 + 0xd0));
        local_20._8_8_ = in_d1;
        local_10 = in_d2;
        dStack_8 = in_d3;
      }
      local_30 = toNormalizedFillRect((QRasterPaintEngine *)param_1,this);
      this = (QRectF *)local_30;
    }
    FUN_0032a610(this);
  }
  else {
LAB_0032b2ec:
    FUN_00332bd4(param_1);
    if ((*(byte *)(lVar3 + 0x3fd) & 1) == 0) {
      QPainterPath::QPainterPath((QPainterPath *)this);
      QPainterPath::addRect((QPainterPath *)this,(QRectF *)param_2);
      FUN_00332bc0(param_1);
      (**(code **)(*(long *)param_1 + 0x1a0))(param_1,this);
      QPainterPath::~QPainterPath((QPainterPath *)this);
    }
    else {
      FUN_0032b128(lVar4);
      uVar5 = QRectF::normalized();
      local_20._0_8_ = uVar5;
      local_10 = in_d2;
      dStack_8 = in_d3;
      cVar1 = FUN_00332a84(this);
      if (cVar1 == '\0') {
        local_60[0] = uVar5;
        local_50[0] = FUN_00332a74(this);
        local_40[0] = FUN_0020da80(local_60,local_50);
        local_30._0_8_ = FUN_00332a38(0x3fe0000000000000,local_40);
        local_80[0] = QTransform::map((QTransform *)(lVar3 + 0xd0),(QPointF *)local_30);
        local_60[0] = FUN_00332a60(this);
        local_50[0] = FUN_00332a4c(this);
        local_40[0] = FUN_0020da80(local_60,local_50);
        local_30._0_8_ = FUN_00332a38(0x3fe0000000000000,local_40);
        local_70[0] = QTransform::map((QTransform *)(lVar3 + 0xd0),(QPointF *)local_30);
        FUN_0035c948(dStack_8 / local_10,*(undefined8 *)(lVar4 + 0x5f8),local_80,local_70,0);
      }
    }
  }
  return;
}

