// 功能：通过过程链接表转发对 sem_getvalue 的调用。
// 名称：sem_getvalue
// 地址：0x36160
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_getvalue(sem_t *__sem,int *__sval)

{
  int iVar1;

  iVar1 = sem_getvalue(__sem,__sval);
  return iVar1;
}
