// 功能：IDispControl：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x1b4c8
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::IDispControl::getInterfaceDescriptor() const */

undefined4 * dispctrl::IDispControl::getInterfaceDescriptor(void)

{
  return &descriptor;
}
