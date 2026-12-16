// 功能：通过过程链接表转发对 XOSAL::Thread::Thread 的调用。
// 名称：Thread
// 地址：0x1383c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Thread::Thread(Thread *this,void *param_1)

{
  Thread(this,param_1);
  return;
}
