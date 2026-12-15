// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_000171f0
// 地址：0x171f0
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_000171f0(QObject *param_1,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00029b9c,4,&local_10);
  return;
}
