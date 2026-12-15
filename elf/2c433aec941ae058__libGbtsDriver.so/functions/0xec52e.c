// 功能：QCA6125 补丁 0x26eae，读取并返回共享记录 0x57330 的 +5 字节。
// 名称：FUN_000ec52e
// 地址：0xec52e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x26eae 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_000ec52e(void)

{
  return *(undefined1 *)(_DAT_00026fd8 + 5);
}
