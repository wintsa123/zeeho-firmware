// 功能：实现 requestedFormat：转换、编码或序列化数据；调用 QWindow::requestedFormat、QSurfaceFormat::QSurfaceFormat，返回处理结果。
// 名称：requestedFormat
// 地址：0x41ae4970
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::requestedFormat() const */

void QWindow::requestedFormat(void)

{
  QSurfaceFormat *in_r0;
  int in_r1;

  QSurfaceFormat::QSurfaceFormat(in_r0,(QSurfaceFormat *)(*(int *)(in_r1 + 4) + 0x54));
  return;
}
