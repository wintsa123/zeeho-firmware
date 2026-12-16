// 功能：SpHorStrButton::pressPixmap() const：以 QPixmap 拷贝构造返回偏移 0x3c 处保存的 QPixmap 成员。
// 名称：pressPixmap
// 地址：0x41fe7f48
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::pressPixmap() const */

void SpHorStrButton::pressPixmap(void)

{
  QPixmap *in_r0;
  int in_r1;

  QPixmap::QPixmap(in_r0,(QPixmap *)(in_r1 + 0x3c));
  return;
}
