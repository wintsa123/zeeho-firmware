// 功能：BaseWidget::slots_lamp_mcu_poweron_selftest：转向灯 MCU 上电自检状态槽；将 this、状态 param_1 与故障类别码 0xe 转交共享处理入口 LAB_000a421c。
// 名称：slots_lamp_mcu_poweron_selftest
// 地址：0x10619e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_poweron_selftest(int) */

void __thiscall BaseWidget::slots_lamp_mcu_poweron_selftest(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_000a421c)(this,param_1,0xe);
  return;
}
