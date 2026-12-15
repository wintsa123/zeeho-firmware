// 功能：通过过程链接表转发对 QSharedPointer::operator= 的调用。
// 名称：operator=
// 地址：0x61428
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<SetupItem>::operator=(QSharedPointer<SetupItem> *this,QSharedPointer *param_1)

{
  operator=(this,param_1);
  return;
}
