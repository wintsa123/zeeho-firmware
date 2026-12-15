// 功能：实现 focusOutEvent：处理相关业务逻辑；调用 QWindow::focusOutEvent，返回处理结果。
// 名称：focusOutEvent
// 地址：0x41ae44bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::focusOutEvent(QFocusEvent*) */

QWindow * __thiscall QWindow::focusOutEvent(QWindow *this,QFocusEvent *param_1)

{
  param_1[10] = (QFocusEvent)((byte)param_1[10] & 0xfb);
  return this;
}
