// 功能：电机控制器驱动故障灯槽：以故障位索引 1 调用统一处理子程序。
// 名称：slots_lamp_mcu_driver
// 地址：0x72766
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_driver(int) */

void __thiscall BaseWidget::slots_lamp_mcu_driver(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_00045fc0)(this,param_1,1);
  return;
}
