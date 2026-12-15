// 功能：触发 Qt 信号分发（QMetaObject::activate）。
// 名称：FUN_00041700
// 地址：0x41700
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00041700(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00057e7c,0,(void **)0x0);
  return;
}
