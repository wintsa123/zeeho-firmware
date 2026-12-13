// 功能：功能未能确认；可见对 QPlatformWindow 的调用。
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
