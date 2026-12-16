// 功能：实现 pixmap：处理相关业务逻辑；调用 QDrag::pixmap、QPixmap::QPixmap，返回处理结果。
// 名称：pixmap
// 地址：0x41ae73a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::pixmap() const */

void QDrag::pixmap(void)

{
  QPixmap *in_r0;
  int in_r1;

  QPixmap::QPixmap(in_r0,(QPixmap *)(*(int *)(in_r1 + 4) + 0x4c));
  return;
}
