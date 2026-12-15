// 功能：实现 down：处理相关业务逻辑；调用 Semaphore::down、sem_wait，返回处理结果。
// 名称：down
// 地址：0x1c714
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* Semaphore::down() */

bool __thiscall Semaphore::down(Semaphore *this)

{
  int iVar1;

  iVar1 = sem_wait((sem_t *)this);
  return iVar1 == 0;
}
