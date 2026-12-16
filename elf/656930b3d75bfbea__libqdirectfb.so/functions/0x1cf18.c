// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cf0c、QPlatformScreen::~QPlatformScreen，操作全局量 PTR_FUN_0001cf18_1_00033b74，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001cf18
// 地址：0x1cf18
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QPlatformScreen * FUN_0001cf18(QPlatformScreen *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001cf18_1_00033b74;
  FUN_0001cf0c(*(undefined4 *)(param_1 + 0x2c));
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  }
  QPlatformScreen::~QPlatformScreen(param_1);
  return param_1;
}
