// 功能：通过过程链接表转发对 MCUCOMModule::mcu_log_write 的调用。
// 名称：mcu_log_write
// 地址：0x2e230
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall MCUCOMModule::mcu_log_write(MCUCOMModule *this,char *param_1,int param_2)

{
  mcu_log_write(this,param_1,param_2);
  return;
}
