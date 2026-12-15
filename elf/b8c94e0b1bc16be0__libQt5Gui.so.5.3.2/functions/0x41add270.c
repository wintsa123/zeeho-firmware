// 功能：实现 screen：处理相关业务逻辑；调用 QPlatformOffscreenSurface::screen、offscreenSurface、QOffscreenSurface::screen、QScreen::handle，返回处理结果。
// 名称：screen
// 地址：0x41add270
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformOffscreenSurface::screen() const */

void __thiscall QPlatformOffscreenSurface::screen(QPlatformOffscreenSurface *this)

{
  QOffscreenSurface *this_00;
  QScreen *this_01;

  this_00 = (QOffscreenSurface *)offscreenSurface(this);
  this_01 = (QScreen *)QOffscreenSurface::screen(this_00);
  QScreen::handle(this_01);
  return;
}
