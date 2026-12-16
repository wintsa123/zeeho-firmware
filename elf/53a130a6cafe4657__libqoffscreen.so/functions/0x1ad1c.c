// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformFontDatabase::~QPlatformFontDatabase，操作全局量 PTR_FUN_0001ad1c_1_0002fd0c，返回处理结果。
// 名称：FUN_0001ad1c
// 地址：0x1ad1c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPlatformFontDatabase * FUN_0001ad1c(QPlatformFontDatabase *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001ad1c_1_0002fd0c;
  QPlatformFontDatabase::~QPlatformFontDatabase(param_1);
  return param_1;
}
