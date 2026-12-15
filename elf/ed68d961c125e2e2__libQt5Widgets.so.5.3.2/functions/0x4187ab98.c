// 功能：QGridLayout：设置 HorizontalSpacing。
// 名称：setHorizontalSpacing
// 地址：0x4187ab98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::setHorizontalSpacing(int) */

void __thiscall QGridLayout::setHorizontalSpacing(QGridLayout *this,int param_1)

{
  int iVar1;

  iVar1 = *(int *)this;
  *(int *)(*(int *)(this + 4) + 0xac) = param_1;
                    /* WARNING: Could not recover jumptable at 0x4187aba2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x30))();
  return;
}
