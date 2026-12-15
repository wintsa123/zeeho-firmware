// 功能：实现 dragLeaveEvent：处理相关业务逻辑；调用 QPlainTextEdit::dragLeaveEvent、QBasicTimer::stop、FUN_41917798，读写参数对象字段，返回处理结果。
// 名称：dragLeaveEvent
// 地址：0x41914d02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::dragLeaveEvent(QDragLeaveEvent*) */

void QPlainTextEdit::dragLeaveEvent(QDragLeaveEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(byte *)(iVar1 + 0x1a8) = *(byte *)(iVar1 + 0x1a8) & 0xf7;
  QBasicTimer::stop();
  FUN_41917798(iVar1);
  return;
}
