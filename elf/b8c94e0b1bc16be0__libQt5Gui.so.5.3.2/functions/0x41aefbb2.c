// 功能：QMessageDialogOptions：设置 WindowTitle。
// 名称：setWindowTitle
// 地址：0x41aefbb2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageDialogOptions::setWindowTitle(QString const&) */

void __thiscall QMessageDialogOptions::setWindowTitle(QMessageDialogOptions *this,QString *param_1)

{
  FUN_41af010a();
  QString::operator=((QString *)(*(int *)this + 4),param_1);
  return;
}
