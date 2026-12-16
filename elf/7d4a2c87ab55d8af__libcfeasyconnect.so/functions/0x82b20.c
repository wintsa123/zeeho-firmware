// 功能：发出 BaseWidget 的 sig_operatorFailed 信号。
// 名称：sig_operatorFailed
// 地址：0x82b20
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::sig_operatorFailed() */

void __thiscall BaseWidget::sig_operatorFailed(BaseWidget *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,(void **)0x0);
  return;
}
