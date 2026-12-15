// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x199c0
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<videoin::IVideoIn>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<videoin::IVideoIn>::getInterfaceDescriptor
          (BnInterface<videoin::IVideoIn> *this)

{
  getInterfaceDescriptor();
  return;
}
