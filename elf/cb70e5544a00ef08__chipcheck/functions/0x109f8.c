// 功能：通过过程链接表转发对 timerfd_create 的调用。
// 名称：timerfd_create
// 地址：0x109f8
// 组件：chipcheck
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timerfd_create(clockid_t __clock_id,int __flags)

{
  int iVar1;

  iVar1 = timerfd_create(__clock_id,__flags);
  return iVar1;
}
