// 功能：通过过程链接表转发对 sem_post 的调用。
// 名称：sem_post
// 地址：0x18a40
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
  int iVar1;

  iVar1 = sem_post(__sem);
  return iVar1;
}
