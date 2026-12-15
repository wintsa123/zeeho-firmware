// 功能：QRasterPlatformPixmap：创建 PixmapForImage。
// 名称：createPixmapForImage
// 地址：0x41aff19e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::createPixmapForImage(QImage&, QFlags<Qt::ImageConversionFlag>, bool) */

void __thiscall
QRasterPlatformPixmap::createPixmapForImage
          (QRasterPlatformPixmap *this,QImage *param_1,uint param_3,int param_4)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  QRasterPlatformPixmap QVar3;
  undefined4 uVar4;
  int iVar5;
  QImage *this_00;
  QImage aQStack_30 [12];
  undefined4 local_24;

  this_00 = (QImage *)(this + 0x34);
  if ((param_3 & 0x200) == 0) {
    if (*(int *)(this + 0x1c) == 1) {
      iVar1 = 2;
    }
    else {
      iVar1 = QImage::depth(param_1);
      if (iVar1 == 1) {
        iVar1 = QImage::hasAlphaChannel(param_1);
        if (iVar1 == 0) goto LAB_41aff1dc;
      }
      else {
        iVar1 = FUN_41aff934();
        iVar2 = QImage::hasAlphaChannel(param_1);
        if ((iVar2 == 0) ||
           (((param_3 & 0x100) == 0 &&
            (iVar2 = QImageData::checkForAlphaPixels(*(QImageData **)(param_1 + 0xc)), iVar2 == 0)))
           ) goto LAB_41aff1be;
      }
      iVar1 = 6;
    }
LAB_41aff216:
    if ((param_4 == 0) ||
       (iVar2 = QImageData::convertInPlace(*(QImageData **)(param_1 + 0xc),iVar1,param_3),
       iVar2 == 0)) {
      QImage::convertToFormat_helper(aQStack_30,param_1,iVar1,0);
      uVar4 = *(undefined4 *)(this + 0x40);
      *(undefined4 *)(this + 0x40) = local_24;
      local_24 = uVar4;
      QImage::~QImage(aQStack_30);
    }
    else {
      QImage::operator=(this_00,param_1);
    }
  }
  else {
    iVar1 = QImage::format(param_1);
LAB_41aff1be:
    if (iVar1 != 4) goto LAB_41aff216;
LAB_41aff1dc:
    iVar1 = QImage::format(param_1);
    if ((iVar1 != 5) && (iVar1 = QImage::format(param_1), iVar1 != 6)) {
      iVar1 = 4;
      goto LAB_41aff216;
    }
    iVar1 = 0;
    if (param_4 != 0) {
      iVar1 = QImage::isDetached(param_1);
    }
    QImage::operator=(this_00,param_1);
    if (iVar1 == 0) {
      QImage::detach(this_00);
    }
    if (*(int *)(this + 0x40) != 0) {
      *(undefined4 *)(*(int *)(this + 0x40) + 0x20) = 4;
    }
  }
  iVar1 = *(int *)(this + 0x40);
  if (iVar1 == 0) {
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 4);
    iVar5 = *(int *)(iVar1 + 8);
    uVar4 = *(undefined4 *)(iVar1 + 0xc);
    *(int *)(this + 4) = iVar2;
    *(int *)(this + 8) = iVar5;
    *(undefined4 *)(this + 0xc) = uVar4;
    if (0 < iVar2) {
      if (iVar5 < 1) {
        QVar3 = (QRasterPlatformPixmap)0x1;
      }
      else {
        QVar3 = (QRasterPlatformPixmap)0x0;
      }
      goto LAB_41aff29e;
    }
  }
  QVar3 = (QRasterPlatformPixmap)0x1;
LAB_41aff29e:
  this[0x10] = QVar3;
  if (iVar1 != 0) {
    uVar4 = QImage::devicePixelRatio(param_1);
    *(undefined4 *)(iVar1 + 0x14) = uVar4;
  }
  QImage::cacheKey(this_00);
  QPlatformPixmap::setSerialNumber((QPlatformPixmap *)this,extraout_r1);
  if (*(int *)(this + 0x40) != 0) {
    QPlatformPixmap::setDetachNumber((QPlatformPixmap *)this,*(int *)(*(int *)(this + 0x40) + 0x2c))
    ;
  }
  return;
}
