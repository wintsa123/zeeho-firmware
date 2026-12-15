// 功能：将调用转交给 png_create_write_struct_2，不传入参数。
// 名称：png_create_write_struct
// 地址：0x42066f48
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_create_write_struct(void)

{
  png_create_write_struct_2();
  return;
}
