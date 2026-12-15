// 功能：发出 QTimeLine 的 valueChanged 信号。
// 名称：valueChanged
// 地址：0x415d9abc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::valueChanged(float, QTimeLine::QPrivateSignal) */

void QTimeLine::valueChanged(undefined4 param_1,QObject *param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate(param_2,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
