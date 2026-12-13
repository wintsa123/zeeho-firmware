// 功能：通过过程链接表转发对 sleep 的调用。
// 名称：sleep
// 地址：0x17620
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;

  uVar1 = sleep(__seconds);
  return uVar1;
}
