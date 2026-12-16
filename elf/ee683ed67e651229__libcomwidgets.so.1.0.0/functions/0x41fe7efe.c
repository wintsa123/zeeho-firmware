// 功能：SpHorStrButton::normalPixmap() const：以 QPixmap 拷贝构造返回偏移 0x24 处保存的 QPixmap 成员。
// 名称：normalPixmap
// 地址：0x41fe7efe
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::normalPixmap() const */

void SpHorStrButton::normalPixmap(void)

{
  QPixmap *in_r0;
  int in_r1;

  QPixmap::QPixmap(in_r0,(QPixmap *)(in_r1 + 0x24));
  return;
}
