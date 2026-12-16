// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x2efac
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<android::IMemory>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<android::IMemory>::getInterfaceDescriptor(BnInterface<android::IMemory> *this)

{
  getInterfaceDescriptor();
  return;
}
