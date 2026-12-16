// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x2f944
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<spbt::IBlueToothCallback>::getInterfaceDescriptor()
   const */

void __thiscall
android::BnInterface<spbt::IBlueToothCallback>::getInterfaceDescriptor
          (BnInterface<spbt::IBlueToothCallback> *this)

{
  getInterfaceDescriptor();
  return;
}
