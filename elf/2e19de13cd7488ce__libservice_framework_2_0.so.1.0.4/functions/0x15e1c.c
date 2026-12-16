// 功能：通过过程链接表转发对 clock_gettime 的调用。
// 名称：clock_gettime
// 地址：0x15e1c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;

  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}
