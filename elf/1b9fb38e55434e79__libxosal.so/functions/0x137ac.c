// 功能：通过过程链接表转发对 XOSAL::Semaphore::signal 的调用。
// 名称：signal
// 地址：0x137ac
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Semaphore::signal(Semaphore *this)

{
  signal(this);
  return;
}
