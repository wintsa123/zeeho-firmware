// 功能：通过过程链接表转发对 sem_wait 的调用。
// 名称：sem_wait
// 地址：0x189a4
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
  int iVar1;

  iVar1 = sem_wait(__sem);
  return iVar1;
}
