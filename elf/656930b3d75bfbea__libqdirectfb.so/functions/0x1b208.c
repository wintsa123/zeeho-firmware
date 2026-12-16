// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QWindow::screen、QScreen::handle。
// 名称：FUN_0001b208
// 地址：0x1b208
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001b208(void)

{
  QWindow::screen();
  QScreen::handle();
  return;
}
