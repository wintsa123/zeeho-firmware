// 功能：BaseWidget::slots_lamp_mcu_position_sensor：转向灯 MCU 位置传感器故障状态槽；将 this、状态 param_1 与故障类别码 6 转交共享处理入口 LAB_000a421c。
// 名称：slots_lamp_mcu_position_sensor
// 地址：0x106174
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_position_sensor(int) */

void __thiscall BaseWidget::slots_lamp_mcu_position_sensor(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_000a421c)(this,param_1,6);
  return;
}
