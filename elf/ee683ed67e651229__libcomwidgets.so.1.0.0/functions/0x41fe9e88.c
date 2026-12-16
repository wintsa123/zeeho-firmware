// 功能：SpMultipleButton::backgroundImage() const：以 QPixmap 拷贝构造返回偏移 0x30 处保存的 QPixmap 成员。
// 名称：backgroundImage
// 地址：0x41fe9e88
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::backgroundImage() const */

void SpMultipleButton::backgroundImage(void)

{
  QPixmap *in_r0;
  int in_r1;

  QPixmap::QPixmap(in_r0,(QPixmap *)(in_r1 + 0x30));
  return;
}
