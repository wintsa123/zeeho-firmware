// 功能：控制器过流故障灯槽：以故障位索引 12 调用统一处理子程序。
// 名称：slots_lamp_mcu_controller_overcurrent
// 地址：0x727a2
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_controller_overcurrent(int) */

void __thiscall BaseWidget::slots_lamp_mcu_controller_overcurrent(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_00045fc0)(this,param_1,0xc);
  return;
}
