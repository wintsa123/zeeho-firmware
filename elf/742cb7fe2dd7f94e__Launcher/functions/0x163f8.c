// 功能：QSharedPointer：提供指针式成员访问。
// 名称：operator->
// 地址：0x163f8
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::Module>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
QSharedPointer<spappframework::Module>::operator->(QSharedPointer<spappframework::Module> *this)

{
  undefined4 uVar1;

  uVar1 = data(this);
  return uVar1;
}
