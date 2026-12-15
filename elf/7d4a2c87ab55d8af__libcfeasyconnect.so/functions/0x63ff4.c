// 功能：BaseWidget::app_helmet_1_status：头盔 1 状态联动——参数为 1 时调用仪表对象虚表 +0x138 槽，否则调用 +0x13c 槽。
// 名称：app_helmet_1_status
// 地址：0x63ff4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_helmet_1_status(int) */

void __thiscall BaseWidget::app_helmet_1_status(BaseWidget *this,int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x138);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x13c);
  }
                    /* WARNING: Could not recover jumptable at 0x00064004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
