// 功能：将调用转交给 dlsym。
// 名称：qt_linux_find_symbol_sys
// 地址：0x415981fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_linux_find_symbol_sys(char const*) */

void qt_linux_find_symbol_sys(char *param_1)

{
  dlsym(0,param_1);
  return;
}
