// 功能：BaseWidget::slots_lamp_motor_over_temperature_warn：转向灯电机过温告警状态槽；将 this、状态 param_1 与告警类别码 0xf 转交共享处理入口 LAB_000a421c。
// 名称：slots_lamp_motor_over_temperature_warn
// 地址：0x1061aa
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_motor_over_temperature_warn(int) */

void __thiscall BaseWidget::slots_lamp_motor_over_temperature_warn(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_000a421c)(this,param_1,0xf);
  return;
}
