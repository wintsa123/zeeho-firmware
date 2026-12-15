// 功能：实现 mask：处理相关业务逻辑；调用 QPixmap::mask、hasAlphaChannel、QBitmap::QBitmap、toImage、QImage::depth，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mask
// 地址：0x41afb310
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::mask() const */

void QPixmap::mask(void)

{
  QBitmap *in_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  int iVar5;
  void *__s;
  QPixmap *in_r1;
  QImage aQStack_68 [16];
  QImage aQStack_58 [16];
  QImage aQStack_48 [16];
  QColor aQStack_38 [20];

  if ((*(int *)(in_r1 + 0xc) == 0) || (iVar1 = hasAlphaChannel(in_r1), iVar1 == 0)) {
    QBitmap::QBitmap(in_r0);
  }
  else {
    toImage();
    iVar1 = QImage::depth(aQStack_68);
    if (iVar1 < 0x20) {
      QImage::convertToFormat_helper(aQStack_58,aQStack_68,6,0);
    }
    else {
      QImage::QImage(aQStack_58,aQStack_68);
    }
    iVar1 = QImage::width(aQStack_58);
    iVar2 = QImage::height(aQStack_58);
    QImage::QImage(aQStack_48,iVar1,iVar2,2);
    iVar3 = QImage::isNull(aQStack_48);
    if (iVar3 == 0) {
      QImage::setColorCount(aQStack_48,2);
      QColor::QColor(aQStack_38,0);
      uVar4 = QColor::rgba();
      QImage::setColor(aQStack_48,0,uVar4);
      QColor::QColor(aQStack_38,1);
      uVar4 = QColor::rgba();
      QImage::setColor(aQStack_48,1,uVar4);
      __n = QImage::bytesPerLine();
      for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
        iVar5 = QImage::scanLine(aQStack_58,iVar3);
        __s = (void *)QImage::scanLine(aQStack_48,iVar3);
        memset(__s,0,__n);
        for (uVar4 = 0; (int)uVar4 < iVar1; uVar4 = uVar4 + 1) {
          if (*(uint *)(iVar5 + uVar4 * 4) >> 0x18 != 0) {
            *(byte *)((int)__s + ((int)uVar4 >> 3)) =
                 (byte)(1 << (uVar4 & 7)) | *(byte *)((int)__s + ((int)uVar4 >> 3));
          }
        }
      }
      QBitmap::fromImage();
    }
    else {
      QBitmap::QBitmap(in_r0);
    }
    QImage::~QImage(aQStack_48);
    QImage::~QImage(aQStack_58);
    QImage::~QImage(aQStack_68);
  }
  return;
}
