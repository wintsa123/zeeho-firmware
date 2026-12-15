// 功能：BaseWidget::slots_lamp_mcu_phase_loss：转向灯 MCU 缺相故障状态槽；将 this、状态 param_1 与故障类别码 5 转交共享处理入口 LAB_000a421c。
// 名称：slots_lamp_mcu_phase_loss
// 地址：0x10616e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_phase_loss(int) */

void __thiscall BaseWidget::slots_lamp_mcu_phase_loss(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_000a421c)(this,param_1,5);
  return;
}
