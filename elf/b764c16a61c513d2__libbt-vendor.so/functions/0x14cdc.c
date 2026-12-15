// 功能：通过过程链接表转发对 timer_create 的调用。
// 名称：timer_create
// 地址：0x14cdc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_create(clockid_t __clock_id,sigevent *__evp,timer_t *__timerid)

{
  int iVar1;

  iVar1 = timer_create(__clock_id,__evp,__timerid);
  return iVar1;
}
