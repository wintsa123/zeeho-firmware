// 功能：实现 currentPixmap：处理相关业务逻辑；调用 QMovie::currentPixmap、QPixmap::QPixmap，返回处理结果。
// 名称：currentPixmap
// 地址：0x41afdfbc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::currentPixmap() const */

void QMovie::currentPixmap(void)

{
  QPixmap *in_r0;
  int in_r1;

  QPixmap::QPixmap(in_r0,(QPixmap *)(*(int *)(in_r1 + 4) + 0x5c));
  return;
}
