// 功能：Thread：判断是否为 Running。
// 名称：isRunning
// 地址：0x1737c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Thread::isRunning() const */

bool __thiscall XOSAL::Thread::isRunning(Thread *this)

{
  int iVar1;
  Mutex *this_00;

  this_00 = *(Mutex **)(*(int *)(this + 4) + 4);
  Mutex::lock(this_00);
  iVar1 = *(int *)(*(int *)(this + 4) + 0xc);
  Mutex::unlock(this_00);
  return iVar1 == 3;
}
