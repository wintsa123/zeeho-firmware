// 功能：实现 platformScreenForWindow：处理相关业务逻辑；调用 QPlatformScreen::platformScreenForWindow、QWindow::screen、QScreen::handle，根据条件分支处理，返回处理结果。
// 名称：platformScreenForWindow
// 地址：0x41adb2be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreen::platformScreenForWindow(QWindow const*) */

void QPlatformScreen::platformScreenForWindow(QWindow *param_1)

{
  int iVar1;
  QScreen *this;

  iVar1 = QWindow::screen(param_1);
  if (iVar1 == 0) {
    return;
  }
  this = (QScreen *)QWindow::screen(param_1);
  QScreen::handle(this);
  return;
}
