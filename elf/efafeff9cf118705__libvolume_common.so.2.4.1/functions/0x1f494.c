// 功能：Volume：读取 DevicePath。
// 名称：getDevicePath
// 地址：0x1f494
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::Volume::getDevicePath() */

Volume * __thiscall volume::Volume::getDevicePath(Volume *this)

{
  return this + 0x1c;
}
