// 功能：构造 QBrush 对象。
// 名称：QBrush
// 地址：0x41b5f33e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::QBrush(QImage const&) */

QBrush * __thiscall QBrush::QBrush(QBrush *this,QImage *param_1)

{
  QBrush *pQStack_20;
  QImage *pQStack_1c;

  *(undefined4 *)this = 0;
  pQStack_20 = this;
  pQStack_1c = param_1;
  QColor::QColor((QColor *)&pQStack_20,2);
  init(this,(QColor *)&pQStack_20,0x18);
  setTextureImage((QImage *)this);
  return this;
}
