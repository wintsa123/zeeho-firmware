// 功能：读取并返回 this 偏移 0x11c 处的字段。
// 名称：mcucom_get_ACC_stat
// 地址：0x416d2
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_ACC_stat() */

undefined4 __thiscall MCUCOMModule::mcucom_get_ACC_stat(MCUCOMModule *this)

{
  return *(undefined4 *)(this + 0x11c);
}
