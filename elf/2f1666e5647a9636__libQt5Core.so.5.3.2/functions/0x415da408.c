// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_415da408
// 地址：0x415da408
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415da408(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_41788a54,1,&local_14);
  return;
}
