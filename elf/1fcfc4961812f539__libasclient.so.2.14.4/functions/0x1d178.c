// 功能：通过过程链接表转发对 sem_destroy 的调用。
// 名称：sem_destroy
// 地址：0x1d178
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
  int iVar1;

  iVar1 = sem_destroy(__sem);
  return iVar1;
}
