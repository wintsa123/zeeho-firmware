// 功能：实现 tabletEvent：处理相关业务逻辑；调用 QWindow::tabletEvent，返回处理结果。
// 名称：tabletEvent
// 地址：0x41ae44da
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::tabletEvent(QTabletEvent*) */

QWindow * __thiscall QWindow::tabletEvent(QWindow *this,QTabletEvent *param_1)

{
  param_1[10] = (QTabletEvent)((byte)param_1[10] & 0xfb);
  return this;
}
