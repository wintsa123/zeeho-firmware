// 功能：构造 QStyleOptionRubberBand 对象。
// 名称：QStyleOptionRubberBand
// 地址：0x41899784
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionRubberBand::QStyleOptionRubberBand(int) */

QStyleOptionRubberBand * __thiscall
QStyleOptionRubberBand::QStyleOptionRubberBand(QStyleOptionRubberBand *this,int param_1)

{
  QStyleOption::QStyleOption((QStyleOption *)this,param_1,0xd);
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (QStyleOptionRubberBand)0x0;
  return this;
}
