// 功能：构造 QStyleOptionFocusRect 对象。
// 名称：QStyleOptionFocusRect
// 地址：0x41899146
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionFocusRect::QStyleOptionFocusRect(int) */

QStyleOptionFocusRect * __thiscall
QStyleOptionFocusRect::QStyleOptionFocusRect(QStyleOptionFocusRect *this,int param_1)

{
  QStyleOption::QStyleOption((QStyleOption *)this,param_1,1);
  QColor::invalidate();
  *(uint *)(this + 8) = *(uint *)(this + 8) | 0x800000;
  return this;
}
