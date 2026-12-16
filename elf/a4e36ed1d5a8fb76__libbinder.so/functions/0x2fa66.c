// 功能：将调用转交给 IMemoryHeap::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x2fa66
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<android::IMemoryHeap>::getInterfaceDescriptor() const */

void android::BnInterface<android::IMemoryHeap>::getInterfaceDescriptor(void)

{
  IMemoryHeap::getInterfaceDescriptor();
  return;
}
