// 功能：功能未能确认；可见函数指针操作。
// 名称：DFBResult__init
// 地址：0x36f5c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DFBResult__init(void)

{
  DAT_000c0be4 = "DFBResult";
  DAT_000c0be8 = "There\'s not enough video memory.";
  DAT_000c0bec = "No font has been set.";
  DAT_000c0bf0 = "No image has been set.";
  DAT_000c0bf4 = "No allocation.";
  (*(code *)&LAB_00030f6c)(0xbf52c);
  return;
}
