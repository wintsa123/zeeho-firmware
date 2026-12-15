// 功能：发出 QTextDocument 的 modificationChanged 信号。
// 名称：modificationChanged
// 地址：0x41bc1f68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::modificationChanged(bool) */

void QTextDocument::modificationChanged(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,5,&local_10);
  return;
}
