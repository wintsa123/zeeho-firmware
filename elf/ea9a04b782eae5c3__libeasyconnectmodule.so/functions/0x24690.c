// 功能：通过过程链接表转发对 QSharedPointer::reset 的调用。
// 名称：reset
// 地址：0x24690
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<spappframework::ImplicitSource>::reset
          (QSharedPointer<spappframework::ImplicitSource> *this,ImplicitSource *param_1)

{
  reset(this,param_1);
  return;
}
