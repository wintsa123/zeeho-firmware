// 功能：QFormLayout：添加 Item。
// 名称：addItem
// 地址：0x4187a286
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::addItem(QLayoutItem*) */

void __thiscall QFormLayout::addItem(QFormLayout *this,QLayoutItem *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = FUN_4187a02c(iVar2,*(int *)(*(int *)(iVar2 + 0x7c) + 4) / 2);
  FUN_41879af2(iVar2,uVar1,1,param_1);
                    /* WARNING: Could not recover jumptable at 0x4187a2b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x30))(this);
  return;
}
