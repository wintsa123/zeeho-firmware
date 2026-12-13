// 功能：QRasterPaintEngine：绘制 Pixmap。
// rea decompile_all
// name: QRasterPaintEngine::drawPixmap
// address: 0x33078c
// body: available
// range: 0x33078c-0x330983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::drawPixmap(QPointF const&, QPixmap const&) */

void __thiscall
QRasterPaintEngine::drawPixmap(QRasterPaintEngine *this,QPointF *param_1,QPixmap *param_2)

{
  QImage *this_00;
  int iVar1;
  long lVar2;
  QImage *this_01;
  code *pcVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_20;
  undefined8 uStack_18;
  
  lVar2 = QPixmap::handle(param_2);
  if (*(int *)(lVar2 + 0x24) == 0) {
    this_00 = (QImage *)(lVar2 + 0x30);
    iVar1 = QImage::depth(this_00);
    if (iVar1 != 1) {
      drawImage(this,param_1,this_00);
      return;
    }
    lVar2 = FUN_003289a0(this);
    lVar4 = *(long *)(this + 0x18);
    this_01 = (QImage *)&local_20;
    iVar1 = QTransform::type((QTransform *)(lVar2 + 0xd0));
    if (iVar1 < 2) {
      FUN_003346f8(this);
      uVar5 = *(undefined8 *)(lVar2 + 0xf0);
      uStack_38 = *(undefined8 *)(lVar2 + 0xf8);
      local_40 = uVar5;
      local_20 = FUN_0020da80(param_1,&local_40);
      uStack_18 = uVar5;
      drawBitmap((QPointF *)this,this_01,(QSpanData *)this_00);
      return;
    }
    uVar5 = *(undefined8 *)(lVar4 + 0x210);
    pcVar3 = *(code **)(*(long *)this + 0x150);
    QPen::color();
    FUN_0032f8b4(this_01,uVar5,this_00,&local_40);
    (*pcVar3)(this,param_1,this_01);
  }
  else {
    this_01 = (QImage *)&local_40;
    QPixmap::toImage();
    iVar1 = QPixmap::depth(param_2);
    if (iVar1 == 1) {
      lVar2 = FUN_003289a0(this);
      lVar4 = *(long *)(this + 0x18);
      iVar1 = QTransform::type((QTransform *)(lVar2 + 0xd0));
      if (iVar1 < 2) {
        FUN_003346f8(this);
        uVar5 = *(undefined8 *)(lVar2 + 0xf0);
        uStack_48 = *(undefined8 *)(lVar2 + 0xf8);
        local_50 = uVar5;
        local_20 = FUN_0020da80(param_1,&local_50);
        uStack_18 = uVar5;
        drawBitmap((QPointF *)this,(QImage *)&local_20,(QSpanData *)this_01);
      }
      else {
        uVar5 = *(undefined8 *)(lVar4 + 0x210);
        pcVar3 = *(code **)(*(long *)this + 0x150);
        QPen::color();
        FUN_0032f8b4((QImage *)&local_20,uVar5,this_01,&local_50);
        (*pcVar3)(this,param_1,(QImage *)&local_20);
        QImage::~QImage((QImage *)&local_20);
      }
    }
    else {
      drawImage(this,param_1,this_01);
    }
  }
  QImage::~QImage(this_01);
  return;
}

