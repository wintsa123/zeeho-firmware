// 功能：将调用转交给 QMetaObject::cast。
// 名称：FUN_41b2fff0
// 地址：0x41b2fff0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2fff0(void)

{
  QMetaObject::cast((QObject *)&QTextFrame::staticMetaObject);
  return;
}
