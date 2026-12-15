// 功能：发出 QCalendarWidget 的 activated 信号。
// 名称：activated
// 地址：0x418c3bf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::activated(QDate const&) */

void __thiscall QCalendarWidget::activated(QCalendarWidget *this,QDate *param_1)

{
  void *local_10;
  QDate *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
