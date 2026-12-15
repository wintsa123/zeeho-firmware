// 功能：QCA6125 补丁 0x2a060，返回 0x5742c 记录 +2 的无符号半字。
// 名称：FUN_000ef6e0
// 地址：0xef6e0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2a060 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_000ef6e0(void)

{
  return *(undefined2 *)(_DAT_0002a344 + 2);
}
