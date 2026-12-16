// 功能：将调用转交给 png_free，不传入参数。
// 名称：FUN_42054a54
// 地址：0x42054a54
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42054a54(void)

{
  png_free();
  return;
}
