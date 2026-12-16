// 功能：通过过程链接表转发对 sem_destroy 的调用。
// 名称：sem_destroy
// 地址：0x11a3c
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
  int iVar1;

  iVar1 = sem_destroy(__sem);
  return iVar1;
}
