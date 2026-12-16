// 功能：QCA6574 补丁 0x1cd28，把 Thumb 指针 0x1cd09 写入 0x13038，登记 0x1cd08 作为后续回调。
// 名称：FUN_000dc9a4
// 地址：0xdc9a4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x1cd28 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000dc9a4(void)

{
  *_DAT_0001cd3c = _DAT_0001cd38;
  return;
}
