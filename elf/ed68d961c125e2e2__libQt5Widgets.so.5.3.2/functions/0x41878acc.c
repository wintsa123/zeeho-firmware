// 功能：QFormLayout：设置 RowWrapPolicy。
// 名称：setRowWrapPolicy
// 地址：0x41878acc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::setRowWrapPolicy(QFormLayout::RowWrapPolicy) */

void __thiscall QFormLayout::setRowWrapPolicy(QFormLayout *this,uint param_2)

{
  int iVar1;

  if (*(byte *)(*(int *)(this + 4) + 0x71) == param_2) {
    return;
  }
  iVar1 = *(int *)this;
  *(char *)(*(int *)(this + 4) + 0x71) = (char)param_2;
                    /* WARNING: Could not recover jumptable at 0x41878ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x30))();
  return;
}
