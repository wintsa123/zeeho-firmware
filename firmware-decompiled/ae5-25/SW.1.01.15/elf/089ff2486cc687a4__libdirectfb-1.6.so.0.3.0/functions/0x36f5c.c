// 功能：实现 DFBResult__init：初始化、分配或创建对象并建立所需关联；使用字符串 "DFBResult"，并访问全局量 DAT_000c0be4。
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
