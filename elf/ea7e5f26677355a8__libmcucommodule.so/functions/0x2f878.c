// 功能：通过过程链接表转发对 MCUCOMModule::MCUCOM_SIGNAL_SET_SUCCESS 的调用。
// 名称：MCUCOM_SIGNAL_SET_SUCCESS
// 地址：0x2f878
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall MCUCOMModule::MCUCOM_SIGNAL_SET_SUCCESS(MCUCOMModule *this,int param_1)

{
  MCUCOM_SIGNAL_SET_SUCCESS(this,param_1);
  return;
}
