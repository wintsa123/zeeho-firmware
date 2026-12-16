// 功能：QFileDialogOptions：设置 Options。
// 名称：setOptions
// 地址：0x41aef9aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setOptions(QFlags<QFileDialogOptions::FileDialogOption>) */

void __thiscall QFileDialogOptions::setOptions(QFileDialogOptions *this,int param_2)

{
  FUN_41af009e();
  if (param_2 != *(int *)(*(int *)this + 4)) {
    FUN_41af009e(this);
    *(int *)(*(int *)this + 4) = param_2;
  }
  return;
}
