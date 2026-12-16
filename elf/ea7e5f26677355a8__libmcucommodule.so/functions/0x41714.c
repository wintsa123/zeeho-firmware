// 功能：拆分再合并对象偏移 0x174 处的两个字节，取得运动相机状态记录。
// 名称：mcucom_get_sport_camera_info
// 地址：0x41714
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_sport_camera_info() */

undefined3 __thiscall MCUCOMModule::mcucom_get_sport_camera_info(MCUCOMModule *this)

{
  return CONCAT21(*(ushort *)(this + 0x174) >> 8,(char)*(ushort *)(this + 0x174));
}
