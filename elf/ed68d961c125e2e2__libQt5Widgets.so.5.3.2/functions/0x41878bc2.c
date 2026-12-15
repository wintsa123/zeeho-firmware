// 功能：QFormLayout：设置 VerticalSpacing。
// 名称：setVerticalSpacing
// 地址：0x41878bc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::setVerticalSpacing(int) */

void __thiscall QFormLayout::setVerticalSpacing(QFormLayout *this,int param_1)

{
  int iVar1;

  if (*(int *)(*(int *)(this + 4) + 0xd0) == param_1) {
    return;
  }
  iVar1 = *(int *)this;
  *(int *)(*(int *)(this + 4) + 0xd0) = param_1;
                    /* WARNING: Could not recover jumptable at 0x41878bda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x30))();
  return;
}
