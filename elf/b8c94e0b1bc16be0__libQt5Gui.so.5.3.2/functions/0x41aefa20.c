// 功能：QFileDialogOptions：设置 FileMode。
// 名称：setFileMode
// 地址：0x41aefa20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setFileMode(QFileDialogOptions::FileMode) */

void __thiscall QFileDialogOptions::setFileMode(QFileDialogOptions *this,undefined4 param_2)

{
  FUN_41af009e();
  *(undefined4 *)(*(int *)this + 0x10) = param_2;
  return;
}
