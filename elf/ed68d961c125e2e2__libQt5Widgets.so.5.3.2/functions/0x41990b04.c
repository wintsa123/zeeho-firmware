// 功能：QPixmapColorizeFilter：设置 颜色。
// 名称：setColor
// 地址：0x41990b04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapColorizeFilter::setColor(QColor const&) */

void __thiscall QPixmapColorizeFilter::setColor(QPixmapColorizeFilter *this,QColor *param_1)

{
  QColor::operator=((QColor *)(*(int *)(this + 4) + 0x44),param_1);
  return;
}
