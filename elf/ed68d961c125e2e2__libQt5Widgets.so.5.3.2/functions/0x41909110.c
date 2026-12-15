// 功能：发出 QWidgetTextControl 的 linkHovered 信号。
// 名称：linkHovered
// 地址：0x41909110
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::linkHovered(QString const&) */

void __thiscall QWidgetTextControl::linkHovered(QWidgetTextControl *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xe,&local_10);
  return;
}
