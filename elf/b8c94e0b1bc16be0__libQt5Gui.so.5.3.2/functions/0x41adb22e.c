// 功能：实现 grabWindow：处理相关业务逻辑；调用 QPlatformScreen::grabWindow、QPixmap::QPixmap，返回处理结果。
// 名称：grabWindow
// 地址：0x41adb22e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreen::grabWindow(unsigned int, int, int, int, int) const */

uint QPlatformScreen::grabWindow(uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  QPixmap::QPixmap((QPixmap *)param_1);
  return param_1;
}
