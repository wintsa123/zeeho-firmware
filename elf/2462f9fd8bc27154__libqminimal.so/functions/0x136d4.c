// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformScreen::~QPlatformScreen，操作全局量 PTR_FUN_000136d4_1_00024cfc，返回处理结果。
// 名称：FUN_000136d4
// 地址：0x136d4
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

QPlatformScreen * FUN_000136d4(QPlatformScreen *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000136d4_1_00024cfc;
  QPlatformScreen::~QPlatformScreen(param_1);
  return param_1;
}
