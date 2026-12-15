// 功能：实现 saturationF：处理相关业务逻辑；调用 QColor::saturationF、hsvSaturationF，返回处理结果。
// 名称：saturationF
// 地址：0x41b60fac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::saturationF() const */

void QColor::saturationF(void)

{
  QColor *in_r0;

  hsvSaturationF(in_r0);
  return;
}
