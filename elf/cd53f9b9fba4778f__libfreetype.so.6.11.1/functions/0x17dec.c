// 功能：通过过程链接表转发对 FT_Done_Library 的调用。
// 名称：FT_Done_Library
// 地址：0x17dec
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Done_Library(void)

{
  FT_Done_Library();
  return;
}
