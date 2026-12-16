// 功能：读取并返回 this 偏移 0x116 处的字段。
// 名称：mcucom_get_MaintenanceInfo
// 地址：0x416b8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_MaintenanceInfo() */

undefined4 __thiscall MCUCOMModule::mcucom_get_MaintenanceInfo(MCUCOMModule *this)

{
  return *(undefined4 *)(this + 0x116);
}
