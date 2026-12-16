// 功能：QFontDialogOptions：设置 WindowTitle。
// 名称：setWindowTitle
// 地址：0x41aef924
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDialogOptions::setWindowTitle(QString const&) */

void __thiscall QFontDialogOptions::setWindowTitle(QFontDialogOptions *this,QString *param_1)

{
  FUN_41aeff8a();
  QString::operator=((QString *)(*(int *)this + 8),param_1);
  return;
}
