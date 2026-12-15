// 功能：实现 hue：处理相关业务逻辑；调用 QColor::hue、hsvHue，返回处理结果。
// 名称：hue
// 地址：0x41b60edc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hue() const */

void QColor::hue(void)

{
  QColor *in_r0;

  hsvHue(in_r0);
  return;
}
