// 功能：构造 QCursor 对象。
// 名称：QCursor
// 地址：0x41ae7050
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::QCursor(QPixmap const&, int, int) */

QCursor * __thiscall QCursor::QCursor(QCursor *this,QPixmap *param_1,int param_2,int param_3)

{
  int iVar1;
  QImage aQStack_a0 [16];
  QImage aQStack_90 [16];
  QImage aQStack_80 [16];
  QPixmap aQStack_70 [24];
  QPixmap aQStack_58 [24];
  QImage aQStack_40 [28];

  *(undefined4 *)this = 0;
  QPixmap::toImage();
  FUN_41ae7260(aQStack_a0,aQStack_40,3,0xa0);
  QImage::~QImage(aQStack_40);
  QBitmap::fromImage((QBitmap *)aQStack_70,aQStack_a0,0xa0);
  QPixmap::mask();
  iVar1 = QPixmap::isNull(aQStack_58);
  if (iVar1 == 0) {
    QBitmap::QBitmap((QBitmap *)aQStack_40);
    QPixmap::setMask(aQStack_70,(QBitmap *)aQStack_40);
    QBitmap::~QBitmap((QBitmap *)aQStack_40);
  }
  else {
    QPixmap::mask();
    iVar1 = QPixmap::isNull((QPixmap *)aQStack_40);
    QBitmap::~QBitmap((QBitmap *)aQStack_40);
    if (iVar1 == 0) {
      QPixmap::mask();
      QPixmap::toImage();
      FUN_41ae7260(aQStack_90,aQStack_80,3,0xa0);
      QImage::~QImage(aQStack_80);
      QBitmap::~QBitmap((QBitmap *)aQStack_40);
      QBitmap::fromImage((QBitmap *)aQStack_40,aQStack_90,0xa0);
      QPixmap::operator=(aQStack_58,(QPixmap *)aQStack_40);
      QBitmap::~QBitmap((QBitmap *)aQStack_40);
      QImage::~QImage(aQStack_90);
    }
    else {
      QPixmap::size();
      QBitmap::QBitmap((QBitmap *)aQStack_40,(QSize *)aQStack_80);
      QPixmap::operator=(aQStack_58,(QPixmap *)aQStack_40);
      QBitmap::~QBitmap((QBitmap *)aQStack_40);
      QColor::QColor((QColor *)aQStack_40,1);
      QPixmap::fill(aQStack_58,(QColor *)aQStack_40);
    }
  }
  iVar1 = FUN_41ad7e1c(aQStack_70,(QBitmap *)aQStack_58,param_2,param_3);
  *(int *)this = iVar1;
  QPixmap::operator=((QPixmap *)(iVar1 + 0x10),param_1);
  QBitmap::~QBitmap((QBitmap *)aQStack_58);
  QBitmap::~QBitmap((QBitmap *)aQStack_70);
  QImage::~QImage(aQStack_a0);
  return this;
}
