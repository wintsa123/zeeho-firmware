// 功能：发出 QWidget 的 windowTitleChanged 信号。
// 名称：windowTitleChanged
// 地址：0x41880300
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::windowTitleChanged(QString const&) */

void __thiscall QWidget::windowTitleChanged(QWidget *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
