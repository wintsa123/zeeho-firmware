// 功能：发出 QTextBrowser 的 sourceChanged 信号。
// 名称：sourceChanged
// 地址：0x418fead8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::sourceChanged(QUrl const&) */

void __thiscall QTextBrowser::sourceChanged(QTextBrowser *this,QUrl *param_1)

{
  void *local_10;
  QUrl *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
