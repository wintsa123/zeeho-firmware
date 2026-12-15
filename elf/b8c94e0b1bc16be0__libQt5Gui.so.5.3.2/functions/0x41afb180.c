// 功能：QPixmap：创建 MaskFromColor。
// 名称：createMaskFromColor
// 地址：0x41afb180
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::createMaskFromColor(QColor const&, Qt::MaskMode) const */

QBitmap * QPixmap::createMaskFromColor
                    (QBitmap *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  QImage aQStack_40 [16];
  QImage aQStack_30 [20];

  toImage();
  FUN_41ae7260(aQStack_40,aQStack_30,5,0);
  QImage::~QImage(aQStack_30);
  uVar1 = QColor::rgba();
  QImage::createMaskFromColor(aQStack_30,aQStack_40,uVar1,param_4);
  QBitmap::fromImage(param_1,aQStack_30,0);
  QImage::~QImage(aQStack_30);
  QImage::~QImage(aQStack_40);
  return param_1;
}
