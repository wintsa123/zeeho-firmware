// 功能：通过过程链接表转发对 MCUCOMModule::MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE_WARN 的调用。
// 名称：MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE_WARN
// 地址：0x2ec58
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall
MCUCOMModule::MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE_WARN(MCUCOMModule *this,int param_1)

{
  MCUCOM_SIGNAL_MOTOR_OVER_TEMPERATURE_WARN(this,param_1);
  return;
}
