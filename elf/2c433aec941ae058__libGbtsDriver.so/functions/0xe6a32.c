// 功能：QCA6125 补丁 0x213b2，读取 0x2a060 的返回值，若 0x57a24 字节非零则右移一位后返回。
// 名称：FUN_000e6a32
// 地址：0xe6a32
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x213b2 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000e6a32(void)

{
  uint uVar1;

  uVar1 = FUN_000ef6e0();
  if (*(char *)(_DAT_000214f4 + 0xc) != '\0') {
    uVar1 = uVar1 >> 1;
  }
  return uVar1;
}
