// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_41993838
// 地址：0x41993838
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41993838(QObject *param_1,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_41a30f2c,0,&local_10);
  return;
}
