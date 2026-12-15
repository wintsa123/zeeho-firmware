// 功能：MCUCOMModule：启动 get_ride_info_from_cloud。
// 名称：start_get_ride_info_from_cloud
// 地址：0x4f938
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::start_get_ride_info_from_cloud(RIDE_INFO_COMMNOTIFY) */

void MCUCOMModule::start_get_ride_info_from_cloud(MCUCOMModule *param_1,ushort param_2)

{
  mcucom_set_system_send(param_1,param_2);
  return;
}
