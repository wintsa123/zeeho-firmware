// 功能：QFormLayout：设置 FieldGrowthPolicy。
// 名称：setFieldGrowthPolicy
// 地址：0x41878a86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::setFieldGrowthPolicy(QFormLayout::FieldGrowthPolicy) */

void __thiscall QFormLayout::setFieldGrowthPolicy(QFormLayout *this,uint param_2)

{
  int iVar1;

  if (*(byte *)(*(int *)(this + 4) + 0x70) == param_2) {
    return;
  }
  iVar1 = *(int *)this;
  *(char *)(*(int *)(this + 4) + 0x70) = (char)param_2;
                    /* WARNING: Could not recover jumptable at 0x41878a9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x30))();
  return;
}
