// 功能：构造 QStyleOptionComplex 对象。
// 名称：QStyleOptionComplex
// 地址：0x41899464
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionComplex::QStyleOptionComplex(int, int) */

QStyleOptionComplex * __thiscall
QStyleOptionComplex::QStyleOptionComplex(QStyleOptionComplex *this,int param_1,int param_2)

{
  QStyleOption::QStyleOption((QStyleOption *)this,param_1,param_2);
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 0x34) = 0;
  return this;
}
