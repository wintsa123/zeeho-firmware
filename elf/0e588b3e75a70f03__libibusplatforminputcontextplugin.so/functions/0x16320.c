// 功能：触发 Qt 信号分发（QMetaObject::activate）。
// 名称：FUN_00016320
// 地址：0x16320
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00016320(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00028e7c,9,(void **)0x0);
  return;
}
