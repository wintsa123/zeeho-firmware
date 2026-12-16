// 功能：通过过程链接表转发对 png_read_row 的调用。
// 名称：png_read_row
// 地址：0x10fac
// 组件：pngfix
// 反编译器：Ghidra 12.2

void png_read_row(void)

{
  png_read_row();
  return;
}
