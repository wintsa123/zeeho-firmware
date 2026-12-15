// 功能：将调用转交给 QMetaObject::cast。
// 名称：FUN_418e7098
// 地址：0x418e7098
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e7098(void)

{
  QMetaObject::cast((QObject *)&QDockWidget::staticMetaObject);
  return;
}
