// 功能：将调用转交给 png_get_header_ver，不传入参数。
// 名称：png_get_libpng_ver
// 地址：0x42055500
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_get_libpng_ver(void)

{
  png_get_header_ver();
  return;
}
