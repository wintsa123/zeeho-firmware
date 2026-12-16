// 功能：电机控制器过压故障灯槽：以故障位索引 3 调用统一处理子程序。
// 名称：slots_lamp_mcu_over_voltage
// 地址：0x72772
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_over_voltage(int) */

void __thiscall BaseWidget::slots_lamp_mcu_over_voltage(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_00045fc0)(this,param_1,3);
  return;
}
