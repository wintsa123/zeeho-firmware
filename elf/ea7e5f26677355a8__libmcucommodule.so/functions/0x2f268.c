// 功能：通过过程链接表转发对 MCUCOMModule::mcucom_rx_ride_info_update 的调用。
// 名称：mcucom_rx_ride_info_update
// 地址：0x2f268
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall
MCUCOMModule::mcucom_rx_ride_info_update
          (MCUCOMModule *this,uchar param_1,uchar param_2,uchar param_3,uchar *param_4,
          ushort param_5)

{
  mcucom_rx_ride_info_update(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
