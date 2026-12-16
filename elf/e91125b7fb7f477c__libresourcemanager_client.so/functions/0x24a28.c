// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x24a28
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<resourcemanager::ITransportChannelSToC>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<resourcemanager::ITransportChannelSToC>::queryLocalInterface
          (BnInterface<resourcemanager::ITransportChannelSToC> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
