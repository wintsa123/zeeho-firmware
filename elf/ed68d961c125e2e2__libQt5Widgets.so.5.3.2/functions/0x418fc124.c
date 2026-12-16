// 功能：发出 QTextEdit 的 copyAvailable 信号。
// 名称：copyAvailable
// 地址：0x418fc124
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::copyAvailable(bool) */

void QTextEdit::copyAvailable(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
