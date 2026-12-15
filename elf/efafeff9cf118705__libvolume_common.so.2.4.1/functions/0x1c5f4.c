// 功能：IVolumeManager：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x1c5f4
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::IVolumeManager::getInterfaceDescriptor() const */

undefined4 * volume::IVolumeManager::getInterfaceDescriptor(void)

{
  return &descriptor;
}
