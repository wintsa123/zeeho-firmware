// 功能：将调用转交给 IMemory::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x2efa8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<android::IMemory>::getInterfaceDescriptor() const */

void android::BnInterface<android::IMemory>::getInterfaceDescriptor(void)

{
  IMemory::getInterfaceDescriptor();
  return;
}
