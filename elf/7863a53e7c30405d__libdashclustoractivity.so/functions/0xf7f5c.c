// 功能：值为 1 时请求显示熄火指示灯，其他值请求隐藏。
// 名称：update_app_iconId_FaultIPK
// 地址：0xf7f5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_app_iconId_FaultIPK(int) */

void __thiscall BaseWidget::update_app_iconId_FaultIPK(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x280 viewShowOffEngineLight，01/04/升级 0x17caca（空实现），密码页 0x17d7ec（空实现）。
  // 主题虚表 +0x284 viewHideOffEngineLight，01/04/升级 0x17cacc（空实现），密码页 0x17d7ee（空实现）。
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x280);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x284);
  }
                    /* WARNING: Could not recover jumptable at 0x000f7f6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
