// 功能：将调用转交给 spplfctrl::IPlfCtrlCallback::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x1ce88
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spplfctrl::IPlfCtrlCallback>::getInterfaceDescriptor() const */

void android::BnInterface<spplfctrl::IPlfCtrlCallback>::getInterfaceDescriptor(void)

{
  spplfctrl::IPlfCtrlCallback::getInterfaceDescriptor();
  return;
}
