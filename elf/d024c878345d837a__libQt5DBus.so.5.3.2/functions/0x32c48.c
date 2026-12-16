// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_00032c48
// 地址：0x32c48
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00032c48(QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 auStack_24 [2];
  void *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 local_c;

  local_18 = auStack_24;
  local_14 = &local_28;
  local_10 = &local_2c;
  local_c = param_5;
  local_1c = (void *)0x0;
  local_2c = param_4;
  local_28 = param_3;
  auStack_24[0] = param_2;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00057b60,0,&local_1c);
  return;
}
