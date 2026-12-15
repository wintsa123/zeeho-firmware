// 功能：返回表达式 *(int *)(*(int *)(this + 4) + 0x10) == 0 的值。
// 名称：readyToRun
// 地址：0x1707c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Thread::readyToRun() */

bool __thiscall XOSAL::Thread::readyToRun(Thread *this)

{
  return *(int *)(*(int *)(this + 4) + 0x10) == 0;
}
