// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_418c3b74
// 地址：0x418c3b74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c3b74(QObject *param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  uStack_8 = param_3;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_41a293f8,2,&local_10);
  return;
}
