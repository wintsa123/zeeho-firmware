// 功能：QCA6125 补丁 0x531cc，比较 0x58f5c 的 +4 半字与 0x57808 的 +10 半字，达到或超过阈值时返回 1。
// 名称：FUN_0011884c
// 地址：0x11884c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x531cc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0011884c(void)

{
  if (*(ushort *)(_DAT_000533f8 + 4) < *(ushort *)(_DAT_00053408 + 10)) {
    return 0;
  }
  return 1;
}
