// 功能：QMessageDialogOptions：设置 文本。
// 名称：setText
// 地址：0x41aefbda
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageDialogOptions::setText(QString const&) */

void __thiscall QMessageDialogOptions::setText(QMessageDialogOptions *this,QString *param_1)

{
  FUN_41af010a();
  QString::operator=((QString *)(*(int *)this + 0xc),param_1);
  return;
}
