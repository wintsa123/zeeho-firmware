// 功能：QFileDialogOptions：设置 ViewMode。
// 名称：setViewMode
// 地址：0x41aefa10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setViewMode(QFileDialogOptions::ViewMode) */

void __thiscall QFileDialogOptions::setViewMode(QFileDialogOptions *this,undefined4 param_2)

{
  FUN_41af009e();
  *(undefined4 *)(*(int *)this + 0xc) = param_2;
  return;
}
