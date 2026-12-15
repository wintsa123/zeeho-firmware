// 功能：SpMultipleButton::normalImage5() const：取偏移 0x28 的 QList<QPixmap> 第 5 个元素并拷贝构造返回常态图片。
// 名称：normalImage5
// 地址：0x41fe9fd6
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::normalImage5() const */

void SpMultipleButton::normalImage5(void)

{
  QPixmap *in_r0;
  QPixmap *pQVar1;
  int in_r1;

  pQVar1 = (QPixmap *)QList<QPixmap>::at((QList<QPixmap> *)(in_r1 + 0x28),5);
  QPixmap::QPixmap(in_r0,pQVar1);
  return;
}
