// 功能：构造 QMessageDialogOptions 对象。
// 名称：QMessageDialogOptions
// 地址：0x41aef61c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageDialogOptions::QMessageDialogOptions(QMessageDialogOptions const&) */

QMessageDialogOptions * __thiscall
QMessageDialogOptions::QMessageDialogOptions
          (QMessageDialogOptions *this,QMessageDialogOptions *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_41aefe48();
  }
  return this;
}
