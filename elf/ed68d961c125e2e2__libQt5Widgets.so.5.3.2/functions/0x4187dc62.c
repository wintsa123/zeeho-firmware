// 功能：QLayout：设置 SizeConstraint。
// 名称：setSizeConstraint
// 地址：0x4187dc62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::setSizeConstraint(QLayout::SizeConstraint) */

void __thiscall QLayout::setSizeConstraint(QLayout *this,int param_2)

{
  int iVar1;

  if (*(int *)(*(int *)(this + 4) + 0x58) == param_2) {
    return;
  }
  iVar1 = *(int *)this;
  *(int *)(*(int *)(this + 4) + 0x58) = param_2;
                    /* WARNING: Could not recover jumptable at 0x4187dc76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x30))();
  return;
}
