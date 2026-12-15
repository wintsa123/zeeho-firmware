// 功能：BaseWidget::slots_lamp_mcu_controller_overcurrent：转向灯 MCU 控制器过流状态槽；将 this、状态 param_1 与故障类别码 0xc 转交共享处理入口 LAB_000a421c。
// 名称：slots_lamp_mcu_controller_overcurrent
// 地址：0x106192
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_controller_overcurrent(int) */

void __thiscall BaseWidget::slots_lamp_mcu_controller_overcurrent(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_000a421c)(this,param_1,0xc);
  return;
}
