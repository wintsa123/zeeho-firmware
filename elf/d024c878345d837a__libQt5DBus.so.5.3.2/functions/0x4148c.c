// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_0004148c
// 地址：0x4148c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0004148c(QObject *param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  uStack_8 = param_3;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00057e20,2,&local_10);
  return;
}
