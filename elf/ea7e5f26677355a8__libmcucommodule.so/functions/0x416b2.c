// 功能：读取并返回 this 偏移 0xac 处的字段。
// 名称：mcucom_get_online_time_switch
// 地址：0x416b2
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_online_time_switch() */

undefined4 __thiscall MCUCOMModule::mcucom_get_online_time_switch(MCUCOMModule *this)

{
  return *(undefined4 *)(this + 0xac);
}
