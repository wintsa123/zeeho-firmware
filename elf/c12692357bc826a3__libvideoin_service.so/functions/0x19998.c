// 功能：IVideoIn：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x19998
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::IVideoIn::getInterfaceDescriptor() const */

undefined4 * videoin::IVideoIn::getInterfaceDescriptor(void)

{
  return &descriptor;
}
