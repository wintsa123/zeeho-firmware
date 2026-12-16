// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x1b4f0
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<dispctrl::IDispControl>::getInterfaceDescriptor() const
    */

void __thiscall
android::BnInterface<dispctrl::IDispControl>::getInterfaceDescriptor
          (BnInterface<dispctrl::IDispControl> *this)

{
  getInterfaceDescriptor();
  return;
}
