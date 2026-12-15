// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_000163b8
// 地址：0x163b8
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_000163b8(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00028e7c,0x10,&local_14);
  return;
}
