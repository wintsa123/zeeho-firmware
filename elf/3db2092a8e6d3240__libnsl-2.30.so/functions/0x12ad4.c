// 功能：通过过程链接表转发对 ctime 的调用。
// 名称：ctime
// 地址：0x12ad4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
  char *pcVar1;

  pcVar1 = ctime(__timer);
  return pcVar1;
}
