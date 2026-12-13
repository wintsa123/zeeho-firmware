// 功能：QRasterPlatformPixmap：创建 PixmapForImage。
// rea decompile_all
// name: QRasterPlatformPixmap::createPixmapForImage
// address: 0x256700
// body: available
// range: 0x256700-0x256913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPlatformPixmap::createPixmapForImage(QImage, QFlags<Qt::ImageConversionFlag>) */

void __thiscall
QRasterPlatformPixmap::createPixmapForImage
          (QRasterPlatformPixmap *this,QImage *param_2,uint param_3)

{
  undefined4 uVar1;
  char cVar2;
  QRasterPlatformPixmap QVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  int extraout_var;
  uint uVar8;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  if ((param_3 >> 9 & 1) == 0) {
    if (*(int *)(this + 0x20) != 1) {
      iVar5 = QImage::depth(param_2);
      if (iVar5 != 1) {
        iVar5 = systemNativeFormat();
        if (iVar5 - 8U < 0x14) {
          uVar8 = (uint)(byte)(&DAT_0042848b)[iVar5 - 8U];
        }
        else {
          uVar8 = 4;
        }
        if (iVar5 - 7U < 0x13) {
          uVar4 = (uint)(byte)(&DAT_00428478)[iVar5 - 7U];
        }
        else {
          uVar4 = 6;
        }
        cVar2 = QImage::hasAlphaChannel(param_2);
        if (cVar2 == '\0') {
          uVar4 = uVar8;
        }
        else if ((param_3 >> 8 & 1) == 0) {
          cVar2 = QImageData::checkForAlphaPixels(*(QImageData **)(param_2 + 0x18));
          if (cVar2 == '\0') {
            uVar4 = uVar8;
          }
        }
        goto LAB_00256734;
      }
      cVar2 = QImage::hasAlphaChannel(param_2);
      if (cVar2 != '\0') {
        uVar4 = 6;
        goto LAB_0025673c;
      }
      goto LAB_002567ac;
    }
    uVar4 = 2;
  }
  else {
    uVar4 = QImage::format(param_2);
LAB_00256734:
    if (uVar4 == 4) {
LAB_002567ac:
      iVar5 = QImage::format(param_2);
      if ((iVar5 == 5) || (iVar5 = QImage::format(param_2), iVar5 == 6)) {
        uVar6 = *(undefined8 *)(this + 0x48);
        *(undefined8 *)(this + 0x48) = *(undefined8 *)(param_2 + 0x18);
        *(undefined8 *)(param_2 + 0x18) = uVar6;
        QImage::reinterpretAsFormat((QImage *)(this + 0x30),4);
        goto LAB_002567d8;
      }
      uVar4 = 4;
    }
  }
LAB_0025673c:
  cVar2 = QImage::convertToFormat_inplace(param_2,uVar4,param_3);
  if (cVar2 == '\0') {
    QImage::convertToFormat_helper(aQStack_20,param_2,uVar4,param_3);
  }
  else {
    FUN_0023e1e8(aQStack_20,param_2);
  }
  uVar6 = *(undefined8 *)(this + 0x48);
  *(undefined8 *)(this + 0x48) = local_8;
  local_8 = uVar6;
  QImage::~QImage(aQStack_20);
LAB_002567d8:
  lVar7 = *(long *)(this + 0x48);
  if (lVar7 == 0) {
    *(undefined8 *)(this + 8) = 0;
    *(undefined4 *)(this + 0x10) = 0;
  }
  else {
    *(undefined4 *)(this + 8) = *(undefined4 *)(lVar7 + 4);
    uVar1 = *(undefined4 *)(lVar7 + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(lVar7 + 8);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  if (*(int *)(this + 8) < 1) {
    QVar3 = (QRasterPlatformPixmap)0x1;
  }
  else {
    QVar3 = (QRasterPlatformPixmap)(*(int *)(this + 0xc) < 1);
  }
  this[0x14] = QVar3;
  QImage::cacheKey((QImage *)(this + 0x30));
  QPlatformPixmap::setSerialNumber((QPlatformPixmap *)this,extraout_var);
  if (*(long *)(this + 0x48) != 0) {
    QPlatformPixmap::setDetachNumber
              ((QPlatformPixmap *)this,*(int *)(*(long *)(this + 0x48) + 0x44));
  }
  return;
}

