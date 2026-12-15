// 功能：IFilePlayer：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x244c8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::IFilePlayer::getInterfaceDescriptor() const */

undefined4 * spfileplayer::IFilePlayer::getInterfaceDescriptor(void)

{
  return &descriptor;
}
