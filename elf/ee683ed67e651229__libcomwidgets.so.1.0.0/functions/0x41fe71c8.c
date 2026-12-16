// 功能：SpIconButton::normalImage() const：以 QPixmap 拷贝构造返回偏移 0x18 处保存的 QPixmap 成员。
// 名称：normalImage
// 地址：0x41fe71c8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::normalImage() const */

void SpIconButton::normalImage(void)

{
  QPixmap *in_r0;
  int in_r1;

  QPixmap::QPixmap(in_r0,(QPixmap *)(in_r1 + 0x18));
  return;
}
