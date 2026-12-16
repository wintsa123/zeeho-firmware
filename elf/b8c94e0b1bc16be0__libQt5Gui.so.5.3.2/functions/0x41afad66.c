// 功能：实现 defaultDepth：处理相关业务逻辑；调用 QPixmap::defaultDepth、QGuiApplication::primaryScreen、QScreen::depth，返回处理结果。
// 名称：defaultDepth
// 地址：0x41afad66
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::defaultDepth() */

void QPixmap::defaultDepth(void)

{
  QScreen *this;

  this = (QScreen *)QGuiApplication::primaryScreen();
  QScreen::depth(this);
  return;
}
