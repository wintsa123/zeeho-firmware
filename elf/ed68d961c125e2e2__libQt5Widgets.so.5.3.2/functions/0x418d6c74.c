// 功能：将调用转交给 QMetaObject::cast。
// 名称：FUN_418d6c74
// 地址：0x418d6c74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d6c74(void)

{
  QMetaObject::cast((QObject *)&QMainWindow::staticMetaObject);
  return;
}
