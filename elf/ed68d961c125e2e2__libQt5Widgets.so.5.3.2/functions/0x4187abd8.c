// 功能：QGridLayout：设置 Spacing。
// 名称：setSpacing
// 地址：0x4187abd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::setSpacing(int) */

void __thiscall QGridLayout::setSpacing(QGridLayout *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 4);
  iVar2 = *(int *)this;
  *(int *)(iVar1 + 0xac) = param_1;
  *(int *)(iVar1 + 0xb0) = param_1;
                    /* WARNING: Could not recover jumptable at 0x4187abe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x30))();
  return;
}
