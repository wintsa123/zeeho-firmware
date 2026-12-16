// 功能：QCA6125 补丁 0x28b54，清除 0x1b57c 的 +0x54 字段中 0x200000 位，通知状态更新并返回 0xfc08 的处理结果。
// 名称：FUN_000ee1d4
// 地址：0xee1d4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x28b54 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ee1d4(void)

{
  *(uint *)(_DAT_00028df0 + 0x54) = *(uint *)(_DAT_00028df0 + 0x54) & 0xffdfffff;
  (*(code *)*_DAT_00028df4)();
  (*(code *)*_DAT_00028dfc)(0,_DAT_00028df8);
  return;
}
