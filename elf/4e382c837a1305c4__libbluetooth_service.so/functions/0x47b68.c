// 功能：IBlueTooth：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x47b68
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::IBlueTooth::getInterfaceDescriptor() const */

undefined4 * spbt::IBlueTooth::getInterfaceDescriptor(void)

{
  return &descriptor;
}
