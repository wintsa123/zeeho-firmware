// 功能：将调用转交给 volume::IVolumeManager::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x1c684
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::BnInterface<volume::IVolumeManager>::getInterfaceDescriptor() const */

void android::BnInterface<volume::IVolumeManager>::getInterfaceDescriptor(void)

{
  volume::IVolumeManager::getInterfaceDescriptor();
  return;
}
