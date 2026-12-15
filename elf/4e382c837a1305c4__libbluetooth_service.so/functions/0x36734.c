// 功能：通过过程链接表转发对 alarm 的调用。
// 名称：alarm
// 地址：0x36734
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint alarm(uint __seconds)

{
  uint uVar1;

  uVar1 = alarm(__seconds);
  return uVar1;
}
