// 功能：BaseWidget：更新 fuel。
// 名称：update_fuel
// 地址：0x64340
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_fuel(int) */

void __thiscall BaseWidget::update_fuel(BaseWidget *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = **(int **)(this + 0x44);
  if (param_1 == 0) {
    (**(code **)(iVar1 + 600))();
    uVar2 = 2;
  }
  else {
    if (param_1 == 1) {
      (**(code **)(iVar1 + 0x254))();
      *(undefined4 *)(this + 0xcc) = 1;
      goto LAB_00064368;
    }
    (**(code **)(iVar1 + 600))();
    uVar2 = 1;
  }
  *(undefined4 *)(this + 0xcc) = uVar2;
LAB_00064368:
                    /* WARNING: Could not recover jumptable at 0x00064376. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x44) + 0x188))(*(int **)(this + 0x44),param_1);
  return;
}
