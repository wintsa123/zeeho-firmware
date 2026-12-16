// 功能：BaseWidget::update_app_iconId_FaultIPK：故障图标更新——参数为 1 时调用仪表对象虚表 +0x280 槽，否则调用 +0x284 槽。
// 名称：update_app_iconId_FaultIPK
// 地址：0x642cc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_app_iconId_FaultIPK(int) */

void __thiscall BaseWidget::update_app_iconId_FaultIPK(BaseWidget *this,int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x280);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x284);
  }
                    /* WARNING: Could not recover jumptable at 0x000642dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
