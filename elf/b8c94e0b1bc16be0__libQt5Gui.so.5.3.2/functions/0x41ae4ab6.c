// 功能：实现 mask：处理相关业务逻辑；调用 QWindow::mask、QRegion::QRegion，返回处理结果。
// 名称：mask
// 地址：0x41ae4ab6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::mask() const */

void QWindow::mask(void)

{
  QRegion *in_r0;
  int in_r1;

  QRegion::QRegion(in_r0,(QRegion *)(*(int *)(in_r1 + 4) + 0x90));
  return;
}
