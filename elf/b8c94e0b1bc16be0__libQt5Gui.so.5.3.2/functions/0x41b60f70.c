// 功能：实现 hueF：处理相关业务逻辑；调用 QColor::hueF、hsvHueF，返回处理结果。
// 名称：hueF
// 地址：0x41b60f70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hueF() const */

void QColor::hueF(void)

{
  QColor *in_r0;

  hsvHueF(in_r0);
  return;
}
