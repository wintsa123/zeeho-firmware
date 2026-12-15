// 功能：实现 wait：执行同步、等待或加解锁操作；调用 XOSAL::Semaphore::wait、sem_wait，返回处理结果。
// 名称：wait
// 地址：0x161f8
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Semaphore::wait() */

int __thiscall XOSAL::Semaphore::wait(Semaphore *this)

{
  int iVar1;

  iVar1 = sem_wait(*(sem_t **)this);
  return -iVar1;
}
