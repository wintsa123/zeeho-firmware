// 功能：构造 QColorDialogOptions 对象。
// 名称：QColorDialogOptions
// 地址：0x41aef558
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColorDialogOptions::QColorDialogOptions(QColorDialogOptions const&) */

QColorDialogOptions * __thiscall
QColorDialogOptions::QColorDialogOptions(QColorDialogOptions *this,QColorDialogOptions *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_41aefe48();
  }
  return this;
}
