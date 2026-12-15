// 功能：上电自检故障灯槽：以故障位索引 14 调用统一处理子程序。
// 名称：slots_lamp_mcu_poweron_selftest
// 地址：0x727ae
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_poweron_selftest(int) */

void __thiscall BaseWidget::slots_lamp_mcu_poweron_selftest(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_00045fc0)(this,param_1,0xe);
  return;
}
