// 功能：通过过程链接表转发对 MCUCOMModule::mcucom_ble_tire_warn 的调用。
// 名称：mcucom_ble_tire_warn
// 地址：0x2eb4c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall
MCUCOMModule::mcucom_ble_tire_warn
          (MCUCOMModule *this,int param_1,int param_2,int param_3,int param_4)

{
  mcucom_ble_tire_warn(this,param_1,param_2,param_3,param_4);
  return;
}
