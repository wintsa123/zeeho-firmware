// 功能：通过过程链接表转发对 timer_settime 的调用。
// 名称：timer_settime
// 地址：0xe42d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_settime(timer_t __timerid,int __flags,itimerspec *__value,itimerspec *__ovalue)

{
  int iVar1;

  iVar1 = timer_settime(__timerid,__flags,__value,__ovalue);
  return iVar1;
}
