// 功能：发出 QWidget 的 windowIconChanged 信号。
// 名称：windowIconChanged
// 地址：0x41880328
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::windowIconChanged(QIcon const&) */

void __thiscall QWidget::windowIconChanged(QWidget *this,QIcon *param_1)

{
  void *local_10;
  QIcon *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
