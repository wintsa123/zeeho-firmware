// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_000162c0
// 地址：0x162c0
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_000162c0(QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  void *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  local_18 = (void *)0x0;
  local_14 = &uStack_1c;
  local_10 = &local_20;
  local_c = &local_24;
  local_24 = param_4;
  local_20 = param_3;
  uStack_1c = param_2;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00028e7c,5,&local_18);
  return;
}
