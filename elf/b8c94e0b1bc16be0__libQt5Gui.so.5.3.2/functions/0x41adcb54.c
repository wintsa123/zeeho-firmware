// 功能：析构 QPlatformWindow 对象。
// 名称：~QPlatformWindow
// 地址：0x41adcb54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::~QPlatformWindow() */

QPlatformWindow * __thiscall QPlatformWindow::~QPlatformWindow(QPlatformWindow *this)

{
  ~QPlatformWindow(this);
  operator_delete(this);
  return this;
}
