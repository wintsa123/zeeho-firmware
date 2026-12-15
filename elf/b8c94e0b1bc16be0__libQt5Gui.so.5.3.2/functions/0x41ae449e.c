// 功能：QWindow：显示 Event。
// 名称：showEvent
// 地址：0x41ae449e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::showEvent(QShowEvent*) */

QWindow * __thiscall QWindow::showEvent(QWindow *this,QShowEvent *param_1)

{
  param_1[10] = (QShowEvent)((byte)param_1[10] & 0xfb);
  return this;
}
