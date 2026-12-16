// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x1d4e4
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<spplfctrl::IPlatformControl>::getInterfaceDescriptor()
   const */

void __thiscall
android::BnInterface<spplfctrl::IPlatformControl>::getInterfaceDescriptor
          (BnInterface<spplfctrl::IPlatformControl> *this)

{
  getInterfaceDescriptor();
  return;
}
