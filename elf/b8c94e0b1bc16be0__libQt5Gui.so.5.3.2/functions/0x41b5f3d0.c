// 功能：QBrush：判断是否为 Opaque。
// 名称：isOpaque
// 地址：0x41b5f3d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::isOpaque() const */

byte __thiscall QBrush::isOpaque(QBrush *this)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  QPixmap aQStack_48 [24];
  int local_30 [7];

  iVar1 = QColor::alpha((QColor *)(*(int *)this + 8));
  if (*(int *)(*(int *)this + 4) == 1) {
    bVar3 = iVar1 == 0xff;
  }
  else {
    iVar1 = qt_isExtendedRadialGradient(this);
    if (iVar1 == 0) {
      bVar3 = 0;
      if (*(int *)(*(int *)this + 4) - 0xfU < 3) {
        gradient(this);
        QGradient::stops();
        iVar1 = 0;
        while( true ) {
          if (*(int *)(local_30[0] + 4) <= iVar1) break;
          iVar2 = QColor::alpha((QColor *)
                                (local_30[0] + iVar1 * 0x14 + *(int *)(local_30[0] + 0xc) + 4));
          if (iVar2 != 0xff) goto LAB_41b5f482;
          iVar1 = iVar1 + 1;
        }
        bVar3 = 1;
LAB_41b5f482:
        FUN_41b4ce1a(local_30);
      }
      else if (*(int *)(*(int *)this + 4) == 0x18) {
        iVar1 = qHasPixmapTexture(this);
        if (iVar1 == 0) {
          textureImage();
          bVar3 = QImage::hasAlphaChannel((QImage *)local_30);
          bVar3 = bVar3 ^ 1;
          QImage::~QImage((QImage *)local_30);
        }
        else {
          texture();
          iVar1 = QPixmap::hasAlphaChannel(aQStack_48);
          if (iVar1 == 0) {
            texture();
            bVar3 = QPixmap::isQBitmap((QPixmap *)local_30);
            bVar3 = bVar3 ^ 1;
            QPixmap::~QPixmap((QPixmap *)local_30);
          }
          QPixmap::~QPixmap(aQStack_48);
        }
      }
    }
    else {
      bVar3 = 0;
    }
  }
  return bVar3;
}
