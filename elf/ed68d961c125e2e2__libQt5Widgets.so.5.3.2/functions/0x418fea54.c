// 功能：发出 QTextBrowser 的 backwardAvailable 信号。
// 名称：backwardAvailable
// 地址：0x418fea54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::backwardAvailable(bool) */

void QTextBrowser::backwardAvailable(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = (void *)0x0;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
