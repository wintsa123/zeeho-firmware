// 功能：发出 QWidgetTextControl 的 updateRequest 信号。
// 名称：updateRequest
// 地址：0x41909010
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::updateRequest(QRectF const&) */

void __thiscall QWidgetTextControl::updateRequest(QWidgetTextControl *this,QRectF *param_1)

{
  void *local_10;
  QRectF *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,7,&local_10);
  return;
}
