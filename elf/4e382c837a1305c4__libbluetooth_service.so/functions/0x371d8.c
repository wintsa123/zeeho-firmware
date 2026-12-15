// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x371d8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<spbt::IBlueToothDataReceiver>::getInterfaceDescriptor()
   const */

void __thiscall
android::BnInterface<spbt::IBlueToothDataReceiver>::getInterfaceDescriptor
          (BnInterface<spbt::IBlueToothDataReceiver> *this)

{
  getInterfaceDescriptor();
  return;
}
