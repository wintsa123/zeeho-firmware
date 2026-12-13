// 功能：功能未能确认；可见对 QPlatformFontDatabase 的调用。
// 名称：FUN_0001d148
// 地址：0x1d148
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QPlatformFontDatabase * FUN_0001d148(QPlatformFontDatabase *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001d148_1_00033b50;
  QPlatformFontDatabase::~QPlatformFontDatabase(param_1);
  return param_1;
}
