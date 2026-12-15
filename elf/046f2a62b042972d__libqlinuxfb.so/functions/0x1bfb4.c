// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformWindow::~QPlatformWindow，操作全局量 PTR_FUN_0001bfb4_1_0003396c，返回处理结果。
// 名称：FUN_0001bfb4
// 地址：0x1bfb4
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QPlatformWindow * FUN_0001bfb4(QPlatformWindow *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001bfb4_1_0003396c;
  QPlatformWindow::~QPlatformWindow(param_1);
  return param_1;
}
