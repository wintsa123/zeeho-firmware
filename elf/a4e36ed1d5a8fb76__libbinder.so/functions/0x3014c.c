// 功能：IMemory：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x3014c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IMemory::getInterfaceDescriptor() const */

undefined4 * android::IMemory::getInterfaceDescriptor(void)

{
  return &descriptor;
}
