// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_000138ac
// 地址：0x138ac
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void FUN_000138ac(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00024e7c,1,&local_14);
  return;
}
