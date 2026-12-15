// 功能：构造 QStyleOptionTabBarBase 对象。
// 名称：QStyleOptionTabBarBase
// 地址：0x41899976
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionTabBarBase::QStyleOptionTabBarBase(int) */

QStyleOptionTabBarBase * __thiscall
QStyleOptionTabBarBase::QStyleOptionTabBarBase(QStyleOptionTabBarBase *this,int param_1)

{
  QStyleOption::QStyleOption((QStyleOption *)this,param_1,0xc);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  this[0x54] = (QStyleOptionTabBarBase)0x0;
  return this;
}
