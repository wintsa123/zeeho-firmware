// 功能：将调用转交给 spplfctrl::IPlatformControl::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x1d4e0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spplfctrl::IPlatformControl>::getInterfaceDescriptor() const */

void android::BnInterface<spplfctrl::IPlatformControl>::getInterfaceDescriptor(void)

{
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  return;
}
