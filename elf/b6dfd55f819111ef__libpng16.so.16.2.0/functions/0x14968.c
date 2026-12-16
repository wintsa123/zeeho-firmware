// 功能：将调用转交给 png_free，不传入参数。
// 名称：FUN_00014968
// 地址：0x14968
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00014968(void)

{
  png_free();
  return;
}
