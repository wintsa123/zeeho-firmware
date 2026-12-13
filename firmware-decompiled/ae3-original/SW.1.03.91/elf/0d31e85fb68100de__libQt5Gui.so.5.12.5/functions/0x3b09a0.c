// 功能：QOpenGL2PaintEngineEx：绘制 Pixmap。
// rea decompile_all
// name: QOpenGL2PaintEngineEx::drawPixmap
// address: 0x3b09a0
// body: available
// range: 0x3b09a0-0x3b0c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGL2PaintEngineEx::drawPixmap(QRectF const&, QPixmap const&, QRectF const&) */

void __thiscall
QOpenGL2PaintEngineEx::drawPixmap
          (QOpenGL2PaintEngineEx *this,QRectF *param_1,QPixmap *param_2,QRectF *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  undefined8 local_48;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  undefined8 local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  lVar10 = *(long *)(this + 0x18);
  lVar12 = *(long *)(lVar10 + 0x228);
  plVar9 = (long *)(**(code **)(*(long *)param_2 + 0x18))(param_2);
  iVar3 = (**(code **)(*plVar9 + 0xa8))();
  if ((iVar3 == 10) && (cVar1 = QPixmap::isQBitmap(param_2), cVar1 == '\0')) {
    pcVar11 = *(code **)(*(long *)this + 0x98);
    QPixmap::toImage();
    (*pcVar11)(this,param_1,(QImage *)&local_20,param_3,0);
    QImage::~QImage((QImage *)&local_20);
  }
  else {
    iVar3 = QOpenGLContextPrivate::maxTextureSize(*(QOpenGLContextPrivate **)(lVar12 + 8));
    iVar4 = QPixmap::width(param_2);
    if ((iVar3 < iVar4) || (iVar4 = QPixmap::height(param_2), iVar3 < iVar4)) {
      local_20 = (double)CONCAT44(iVar3,iVar3);
      QPixmap::scaled((QPixmap *)&local_40,param_2,(QImage *)&local_20,1,0);
      iVar3 = QPixmap::width((QPixmap *)&local_40);
      iVar4 = QPixmap::width(param_2);
      iVar7 = QPixmap::height((QPixmap *)&local_40);
      iVar8 = QPixmap::height(param_2);
      local_10 = ((double)iVar3 / (double)iVar4) * *(double *)(param_3 + 0x10);
      dStack_18 = ((double)iVar7 / (double)iVar8) * *(double *)(param_3 + 8);
      dStack_8 = ((double)iVar7 / (double)iVar8) * *(double *)(param_3 + 0x18);
      local_20 = *(double *)param_3 * ((double)iVar3 / (double)iVar4);
      (**(code **)(*(long *)this + 0x80))(this,param_1,(QPixmap *)&local_40,(QImage *)&local_20);
      QPixmap::~QPixmap((QPixmap *)&local_40);
    }
    else {
      ensureActive(this);
      FUN_003ab784(lVar10,0);
      lVar12 = FUN_003b0e98(this);
      FUN_003b1384(lVar10,0,param_2,0x812f,(*(uint *)(lVar12 + 0x6c) >> 2 & 1) + 0x2600,0);
      uVar5 = QPixmap::isQBitmap(param_2);
      if ((uVar5 & 0xff) == 0) {
        bVar2 = QPixmap::hasAlpha(param_2);
        bVar2 = bVar2 ^ 1;
      }
      else {
        bVar2 = 0;
      }
      uVar6 = 0x1b;
      if ((uVar5 & 0xff) == 0) {
        uVar6 = 0x19;
      }
      QOpenGLEngineShaderManager::setSrcPixelType
                (*(QOpenGLEngineShaderManager **)(lVar10 + 0x210),uVar6);
      local_40 = (float)*(double *)param_3;
      fStack_3c = (float)*(double *)(param_3 + 8);
      local_38 = (float)(*(double *)param_3 + *(double *)(param_3 + 0x10));
      fStack_34 = (float)(*(double *)(param_3 + 8) + *(double *)(param_3 + 0x18));
      FUN_003b0d34((QImage *)&local_20,param_1);
      local_48 = QPixmap::size(param_2);
      FUN_003ae30c(lVar10,(QImage *)&local_20,(QPixmap *)&local_40,&local_48,bVar2,uVar5);
    }
  }
  return;
}

