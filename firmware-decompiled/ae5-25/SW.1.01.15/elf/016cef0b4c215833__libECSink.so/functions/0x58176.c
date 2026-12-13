// 功能：功能未能确认；可见对 sem_wait 的调用。
// 名称：down
// 地址：0x58176
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* Semaphore::down() */

bool __thiscall Semaphore::down(Semaphore *this)

{
  int iVar1;

  iVar1 = sem_wait((sem_t *)this);
  return iVar1 == 0;
}
