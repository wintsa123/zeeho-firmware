// 功能：将调用转交给 videoin::IVideoInCallback::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x1b8b8
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<videoin::IVideoInCallback>::getInterfaceDescriptor() const */

void android::BnInterface<videoin::IVideoInCallback>::getInterfaceDescriptor(void)

{
  videoin::IVideoInCallback::getInterfaceDescriptor();
  return;
}
