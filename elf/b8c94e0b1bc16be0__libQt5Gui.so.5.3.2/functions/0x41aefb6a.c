// 功能：QFileDialogOptions：设置 InitiallySelectedNameFilter。
// 名称：setInitiallySelectedNameFilter
// 地址：0x41aefb6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setInitiallySelectedNameFilter(QString const&) */

void __thiscall
QFileDialogOptions::setInitiallySelectedNameFilter(QFileDialogOptions *this,QString *param_1)

{
  FUN_41af009e();
  QString::operator=((QString *)(*(int *)this + 0x48),param_1);
  return;
}
