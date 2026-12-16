// 功能：SpSetupSlider::pointPressImage() const：以 QPixmap 拷贝构造返回偏移 0xb4 处保存的 QPixmap 成员。
// 名称：pointPressImage
// 地址：0x41fea84c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::pointPressImage() const */

void SpSetupSlider::pointPressImage(void)

{
  QPixmap *in_r0;
  int in_r1;

  QPixmap::QPixmap(in_r0,(QPixmap *)(in_r1 + 0xb4));
  return;
}
