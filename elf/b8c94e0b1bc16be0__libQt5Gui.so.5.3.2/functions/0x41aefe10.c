// 功能：QColorDialogOptions：设置 Option。
// 名称：setOption
// 地址：0x41aefe10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColorDialogOptions::setOption(QColorDialogOptions::ColorDialogOption, bool) */

void __thiscall QColorDialogOptions::setOption(QColorDialogOptions *this,uint param_2,uint param_3)

{
  FUN_41af02d0();
  if ((uint)((param_2 & *(uint *)(*(int *)this + 4)) == 0) == (param_3 ^ 1)) {
    return;
  }
  FUN_41af02d0(this);
  param_2 = *(uint *)(*(int *)this + 4) ^ param_2;
  FUN_41af02d0();
  if (param_2 != *(uint *)(*(int *)this + 4)) {
    FUN_41af02d0(this);
    *(uint *)(*(int *)this + 4) = param_2;
  }
  return;
}
