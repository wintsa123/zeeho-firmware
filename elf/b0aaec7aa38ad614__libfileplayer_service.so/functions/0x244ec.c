// 功能：将调用转交给 spfileplayer::IFilePlayer::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x244ec
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spfileplayer::IFilePlayer>::getInterfaceDescriptor() const */

void android::BnInterface<spfileplayer::IFilePlayer>::getInterfaceDescriptor(void)

{
  spfileplayer::IFilePlayer::getInterfaceDescriptor();
  return;
}
