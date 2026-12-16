// 功能：SpHomeIcon::normalImage() const：以 QPixmap 拷贝构造返回偏移 0x28 处保存的 QPixmap 成员。
// 名称：normalImage
// 地址：0x41fe6be2
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::normalImage() const */

void SpHomeIcon::normalImage(void)

{
  QPixmap *in_r0;
  int in_r1;

  QPixmap::QPixmap(in_r0,(QPixmap *)(in_r1 + 0x28));
  return;
}
