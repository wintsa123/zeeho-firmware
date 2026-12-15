// 功能：根据输入更新提示灯与偏移 0xcc 的状态，最后将原值交给主题的 updateViewFuel。
// 名称：update_fuel
// 地址：0xf7fd0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_fuel(int) */

void __thiscall BaseWidget::update_fuel(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x188 updateViewFuel，01/04/升级 0x17ca70（空实现），密码页 0x17d774（空实现）。
  // 主题虚表 +0x258 viewShowFuelWhileLight，01/04/升级 0x17cabe（空实现），密码页 0x17d7d8（空实现）。
  // 主题虚表 +0x254 viewShowFuelYellowLight，01/04/升级 0x17cabc（空实现），密码页 0x17d7d6（空实现）。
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
      goto LAB_000f7ff8;
    }
    (**(code **)(iVar1 + 600))();
    uVar2 = 1;
  }
  *(undefined4 *)(this + 0xcc) = uVar2;
LAB_000f7ff8:
                    /* WARNING: Could not recover jumptable at 0x000f8006. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x44) + 0x188))(*(int **)(this + 0x44),param_1);
  return;
}
