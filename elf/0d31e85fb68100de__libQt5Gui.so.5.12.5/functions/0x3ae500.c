// 功能：QOpenGL2PaintEngineEx：绘制 Image。
// rea decompile_all
// name: QOpenGL2PaintEngineEx::drawImage
// address: 0x3ae500
// body: available
// range: 0x3ae500-0x3ae7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGL2PaintEngineEx::drawImage(QRectF const&, QImage const&, QRectF const&,
   QFlags<Qt::ImageConversionFlag>) */

void QOpenGL2PaintEngineEx::drawImage
               (QOpenGL2PaintEngineEx *param_1,undefined8 param_2,QImage *param_3,double *param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  QOpenGLFunctions *pQVar10;
  undefined8 uVar11;
  long lVar12;
  QOpenGLContext *this;
  undefined8 local_58;
  QImage *local_50;
  undefined4 local_48;
  QImage aQStack_40 [32];
  undefined8 local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  lVar12 = *(long *)(param_1 + 0x18);
  this = *(QOpenGLContext **)(lVar12 + 0x228);
  iVar4 = QOpenGLContextPrivate::maxTextureSize(*(QOpenGLContextPrivate **)(this + 8));
  iVar5 = QImage::width(param_3);
  if ((iVar4 < iVar5) || (iVar5 = QImage::height(param_3), iVar4 < iVar5)) {
    local_20 = (double)CONCAT44(iVar4,iVar4);
    QImage::scaled(aQStack_40,param_3,&local_20,1,0);
    iVar4 = QImage::width(aQStack_40);
    iVar5 = QImage::width(param_3);
    iVar6 = QImage::height(aQStack_40);
    iVar7 = QImage::height(param_3);
    local_10 = ((double)iVar4 / (double)iVar5) * param_4[2];
    dStack_18 = ((double)iVar6 / (double)iVar7) * param_4[1];
    dStack_8 = ((double)iVar6 / (double)iVar7) * param_4[3];
    local_20 = *param_4 * ((double)iVar4 / (double)iVar5);
    (**(code **)(*(long *)param_1 + 0x98))(param_1,param_2,aQStack_40,&local_20,0);
    QImage::~QImage(aQStack_40);
    return;
  }
  ensureActive(param_1);
  FUN_003ab784(lVar12,0);
  uVar8 = QImage::format(param_3);
  if (uVar8 == 0x17) {
    pQVar10 = (QOpenGLFunctions *)QOpenGLContext::functions(this);
    cVar3 = QOpenGLFunctions::hasOpenGLFeature(pQVar10,0x8000);
    if (cVar3 != '\0') {
      uVar11 = 0x1e;
LAB_003ae798:
      QOpenGLEngineShaderManager::setSrcPixelType
                (*(QOpenGLEngineShaderManager **)(lVar12 + 0x210),uVar11);
      local_48 = 2;
      goto LAB_003ae67c;
    }
  }
  else {
    if (uVar8 < 0x18) {
      if (uVar8 != 5) {
        bVar1 = uVar8 == 0x11;
LAB_003ae668:
        if (!bVar1) goto LAB_003ae7c8;
      }
      QOpenGLEngineShaderManager::setSrcPixelType
                (*(QOpenGLEngineShaderManager **)(lVar12 + 0x210),0x1a);
      local_48 = 0;
      goto LAB_003ae67c;
    }
    if (uVar8 != 0x18) {
      bVar1 = uVar8 == 0x1a;
      goto LAB_003ae668;
    }
    pQVar10 = (QOpenGLFunctions *)QOpenGLContext::functions(this);
    cVar3 = QOpenGLFunctions::hasOpenGLFeature(pQVar10,0x8000);
    if (cVar3 != '\0') {
      uVar11 = 0x1d;
      goto LAB_003ae798;
    }
  }
LAB_003ae7c8:
  QOpenGLEngineShaderManager::setSrcPixelType(*(QOpenGLEngineShaderManager **)(lVar12 + 0x210),0x19)
  ;
  local_48 = 1;
LAB_003ae67c:
  local_50 = param_3;
  lVar9 = FUN_003b0e98(param_1);
  iVar4 = (*(uint *)(lVar9 + 0x6c) >> 2 & 1) + 0x2600;
  FUN_003ab20c(lVar12,0);
  iVar5 = FUN_003ab348(lVar12,&local_50);
  if (iVar5 != *(int *)(lVar12 + 0x398)) {
    *(int *)(lVar12 + 0x398) = iVar5;
    pQVar10 = (QOpenGLFunctions *)(lVar12 + 0x200);
    QOpenGLFunctions::glTexParameteri(pQVar10,0xde1,0x2802,0x812f);
    QOpenGLFunctions::glTexParameteri(pQVar10,0xde1,0x2803,0x812f);
    QOpenGLFunctions::glTexParameteri(pQVar10,0xde1,0x2800,iVar4);
    QOpenGLFunctions::glTexParameteri(pQVar10,0xde1,0x2801,iVar4);
  }
  FUN_003b0d34(aQStack_40,param_2);
  FUN_003b0d34(&local_20,param_4);
  local_58 = QImage::size(param_3);
  bVar2 = QImage::hasAlphaChannel(param_3);
  FUN_003ae30c(lVar12,aQStack_40,&local_20,&local_58,bVar2 ^ 1,0);
  return;
}

