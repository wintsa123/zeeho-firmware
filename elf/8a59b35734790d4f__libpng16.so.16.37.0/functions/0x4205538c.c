// 功能：将调用转交给 png_save_uint_32，不传入参数。
// 名称：png_save_int_32
// 地址：0x4205538c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_save_int_32(void)

{
  png_save_uint_32();
  return;
}
