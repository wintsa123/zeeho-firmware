// 功能：将调用转交给 png_warning。
// 名称：png_set_eXIf
// 地址：0x42064c48
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_eXIf(undefined4 param_1)

{
  png_warning(param_1,"png_set_eXIf does not work; use png_set_eXIf_1");
  return;
}
