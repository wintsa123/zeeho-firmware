// 功能：通过过程链接表转发对 pthread_condattr_setclock 的调用。
// 名称：pthread_condattr_setclock
// 地址：0x414d04f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_setclock(pthread_condattr_t *__attr,__clockid_t __clock_id)

{
  int iVar1;

  iVar1 = pthread_condattr_setclock(__attr,__clock_id);
  return iVar1;
}
