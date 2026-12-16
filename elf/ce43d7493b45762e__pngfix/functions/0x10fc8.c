// 功能：通过过程链接表转发对 png_read_info 的调用。
// 名称：png_read_info
// 地址：0x10fc8
// 组件：pngfix
// 反编译器：Ghidra 12.2

void png_read_info(void)

{
  png_read_info();
  return;
}
