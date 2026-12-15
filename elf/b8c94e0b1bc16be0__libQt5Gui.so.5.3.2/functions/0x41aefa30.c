// 功能：QFileDialogOptions：设置 AcceptMode。
// 名称：setAcceptMode
// 地址：0x41aefa30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setAcceptMode(QFileDialogOptions::AcceptMode) */

void __thiscall QFileDialogOptions::setAcceptMode(QFileDialogOptions *this,undefined4 param_2)

{
  FUN_41af009e();
  *(undefined4 *)(*(int *)this + 0x14) = param_2;
  return;
}
