// 功能：发出 QWidgetTextControl 的 documentSizeChanged 信号。
// 名称：documentSizeChanged
// 地址：0x4190903c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::documentSizeChanged(QSizeF const&) */

void __thiscall QWidgetTextControl::documentSizeChanged(QWidgetTextControl *this,QSizeF *param_1)

{
  void *local_10;
  QSizeF *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,&local_10);
  return;
}
