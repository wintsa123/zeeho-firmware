// 功能：发出 QPlainTextEdit 的 modificationChanged 信号。
// 名称：modificationChanged
// 地址：0x41913b7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::modificationChanged(bool) */

void QPlainTextEdit::modificationChanged(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,8,&local_10);
  return;
}
