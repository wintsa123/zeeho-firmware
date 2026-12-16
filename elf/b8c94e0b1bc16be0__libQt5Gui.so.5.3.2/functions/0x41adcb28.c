// 功能：析构 QPlatformWindow 对象。
// 名称：~QPlatformWindow
// 地址：0x41adcb28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::~QPlatformWindow() */

QPlatformWindow * __thiscall QPlatformWindow::~QPlatformWindow(QPlatformWindow *this)

{
  *(undefined ***)this = &PTR__QPlatformWindow_41bf0df8;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
  }
  QPlatformSurface::~QPlatformSurface((QPlatformSurface *)this);
  return this;
}
