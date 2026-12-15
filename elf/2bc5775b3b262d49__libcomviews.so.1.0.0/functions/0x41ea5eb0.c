// 功能：ComToast：设置 Image。
// 名称：setImage
// 地址：0x41ea5eb0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComToast::setImage(QString) */

void __thiscall ComToast::setImage(ComToast *this,int *param_2)

{
  QPixmap *pQVar1;
  QPixmap aQStack_28 [28];

  if (*(int *)(*param_2 + 4) != 0) {
    pQVar1 = *(QPixmap **)(*(int *)(this + 0x18) + 0x30);
    QPixmap::QPixmap(aQStack_28,param_2,0);
    QLabel::setPixmap(pQVar1);
    QPixmap::~QPixmap(aQStack_28);
  }
  return;
}
