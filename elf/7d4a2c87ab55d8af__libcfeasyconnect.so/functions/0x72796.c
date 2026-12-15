// 功能：电机反转故障灯槽：以故障位索引 10 调用统一处理子程序。
// 名称：slots_lamp_mcu_turn_around
// 地址：0x72796
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_turn_around(int) */

void __thiscall BaseWidget::slots_lamp_mcu_turn_around(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_00045fc0)(this,param_1,10);
  return;
}
