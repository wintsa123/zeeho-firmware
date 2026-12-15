// 功能：触发 Qt 信号分发（QMetaObject::activate）。
// 名称：FUN_000162a0
// 地址：0x162a0
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_000162a0(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00028e7c,3,(void **)0x0);
  return;
}
