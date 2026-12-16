// 功能：重设骑行记录的前三个状态字节，+0x270 和 +0x271 置 2，+0x272 置零，未改写第四字节。
// 名称：mcucom_set_ride_info_status
// 地址：0x41514
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_set_ride_info_status() */

void __thiscall MCUCOMModule::mcucom_set_ride_info_status(MCUCOMModule *this)

{
  *(undefined2 *)(this + 0x270) = 0x202;
  this[0x272] = (MCUCOMModule)0x0;
  return;
}
