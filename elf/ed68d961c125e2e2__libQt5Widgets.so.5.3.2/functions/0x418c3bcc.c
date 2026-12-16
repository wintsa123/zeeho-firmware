// 功能：发出 QCalendarWidget 的 clicked 信号。
// 名称：clicked
// 地址：0x418c3bcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::clicked(QDate const&) */

void __thiscall QCalendarWidget::clicked(QCalendarWidget *this,QDate *param_1)

{
  void *local_10;
  QDate *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
