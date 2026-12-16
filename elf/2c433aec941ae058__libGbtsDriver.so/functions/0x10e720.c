// 功能：QCA6125 补丁 0x490a0，原处理完成后检查 0x500 的 +0x15 字节，值为 3 时设置 0xe8 的位 26 并通知 0x11f4c。
// 名称：FUN_0010e720
// 地址：0x10e720
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x490a0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010e720(void)

{
  func_0x000562d4();
  if (*(char *)(_DAT_000492d8 + 0x15) == '\x03') {
    *_DAT_00049244 = *_DAT_00049244 | 0x4000000;
  }
  (*(code *)*_DAT_000492dc)(0);
  return 1;
}
