// 功能：提取对象偏移 0x179 处字节的第 2 至 3 位作为电池类型。
// 名称：mcucom_get_BatteryType
// 地址：0x41866
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_BatteryType() */

uint __thiscall MCUCOMModule::mcucom_get_BatteryType(MCUCOMModule *this)

{
  return ((byte)this[0x179] & 0xf) >> 2;
}
