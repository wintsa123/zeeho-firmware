// 功能：触发 Qt 信号分发（QMetaObject::activate）。
// 名称：FUN_418c3b98
// 地址：0x418c3b98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c3b98(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_41a293f8,3,(void **)0x0);
  return;
}
