// 功能：发出 QWidgetTextControl 的 currentCharFormatChanged 信号。
// 名称：currentCharFormatChanged
// 地址：0x41908f70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::currentCharFormatChanged(QTextCharFormat const&) */

void __thiscall
QWidgetTextControl::currentCharFormatChanged(QWidgetTextControl *this,QTextCharFormat *param_1)

{
  void *local_10;
  QTextCharFormat *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
