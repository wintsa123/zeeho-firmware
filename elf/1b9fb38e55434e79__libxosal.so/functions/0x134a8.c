// 功能：通过过程链接表转发对 XOSAL::Semaphore::wait 的调用。
// 名称：wait
// 地址：0x134a8
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Semaphore::wait(Semaphore *this)

{
  wait(this);
  return;
}
