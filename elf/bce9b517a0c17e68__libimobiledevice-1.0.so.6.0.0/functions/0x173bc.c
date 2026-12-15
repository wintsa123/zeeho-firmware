// 功能：通过过程链接表转发对 time 的调用。
// 名称：time
// 地址：0x173bc
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;

  tVar1 = time(__timer);
  return tVar1;
}
