// 功能：QTextBrowser：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x418ffb50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::mouseReleaseEvent(QMouseEvent*) */

void QTextBrowser::mouseReleaseEvent(QMouseEvent *param_1)

{
  QMouseEvent *in_r1;

  QTextEdit::mouseReleaseEvent((QTextEdit *)param_1,in_r1);
  return;
}
