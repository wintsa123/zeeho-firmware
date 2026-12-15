// 功能：BaseWidget::slots_lamp_mcu_motor_self_study：转向灯 MCU 电机自学习状态槽；将 this、状态 param_1 与故障类别码 0xb 转交共享处理入口 LAB_000a421c。
// 名称：slots_lamp_mcu_motor_self_study
// 地址：0x10618c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_motor_self_study(int) */

void __thiscall BaseWidget::slots_lamp_mcu_motor_self_study(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_000a421c)(this,param_1,0xb);
  return;
}
