// 功能：IMemoryHeap：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x30168
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IMemoryHeap::getInterfaceDescriptor() const */

undefined4 * android::IMemoryHeap::getInterfaceDescriptor(void)

{
  return &descriptor;
}
