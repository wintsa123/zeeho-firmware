// 功能：QColorDialogOptions：设置 WindowTitle。
// 名称：setWindowTitle
// 地址：0x41aefdda
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColorDialogOptions::setWindowTitle(QString const&) */

void __thiscall QColorDialogOptions::setWindowTitle(QColorDialogOptions *this,QString *param_1)

{
  FUN_41af02d0();
  QString::operator=((QString *)(*(int *)this + 8),param_1);
  return;
}
