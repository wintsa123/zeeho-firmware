// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c490、FUN_0001c8b0、FUN_0001a5ae、QPlatformWindow::~QPlatformWindow，操作全局量 PTR_FUN_0001cba4_1_00033ab8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001cba4
// 地址：0x1cba4
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QPlatformWindow * FUN_0001cba4(QPlatformWindow *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001cba4_1_00033ab8;
  FUN_0001c490(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10));
  (**(code **)(*(int *)(param_1 + 0x10) + 0x24))();
  FUN_0001c8b0(*(undefined4 *)(param_1 + 0x10));
  FUN_0001a5ae(*(undefined4 *)(param_1 + 0xc));
  QPlatformWindow::~QPlatformWindow(param_1);
  return param_1;
}
