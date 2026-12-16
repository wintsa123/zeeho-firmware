// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_00016410
// 地址：0x16410
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00016410(QObject *param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  uStack_8 = param_3;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00028e7c,0x12,&local_10);
  return;
}
