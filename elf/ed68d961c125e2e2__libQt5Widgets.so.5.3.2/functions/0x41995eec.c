// 功能：发出 QWidgetLineControl 的 textChanged 信号。
// 名称：textChanged
// 地址：0x41995eec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::textChanged(QString const&) */

void __thiscall QWidgetLineControl::textChanged(QWidgetLineControl *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
