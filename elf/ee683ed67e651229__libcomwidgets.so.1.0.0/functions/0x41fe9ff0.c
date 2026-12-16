// 功能：SpMultipleButton::normalImage6() const：取偏移 0x28 的 QList<QPixmap> 第 6 个元素并拷贝构造返回常态图片。
// 名称：normalImage6
// 地址：0x41fe9ff0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::normalImage6() const */

void SpMultipleButton::normalImage6(void)

{
  QPixmap *in_r0;
  QPixmap *pQVar1;
  int in_r1;

  pQVar1 = (QPixmap *)QList<QPixmap>::at((QList<QPixmap> *)(in_r1 + 0x28),6);
  QPixmap::QPixmap(in_r0,pQVar1);
  return;
}
