// 功能：通过过程链接表转发对 png_destroy_info_struct 的调用。
// 名称：png_destroy_info_struct
// 地址：0x420545f8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_destroy_info_struct(void)

{
  png_destroy_info_struct();
  return;
}
