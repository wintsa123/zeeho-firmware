// 功能：发出 QTextDocument 的 baseUrlChanged 信号。
// 名称：baseUrlChanged
// 地址：0x41bc1ff8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::baseUrlChanged(QUrl const&) */

void __thiscall QTextDocument::baseUrlChanged(QTextDocument *this,QUrl *param_1)

{
  void *local_10;
  QUrl *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,8,&local_10);
  return;
}
