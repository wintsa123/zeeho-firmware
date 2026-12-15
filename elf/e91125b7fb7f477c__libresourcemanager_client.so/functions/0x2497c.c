// 功能：将调用转交给 dump。
// 名称：dump
// 地址：0x2497c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::BnTransportChannelCToS::dump(int,
   android::Vector<android::String16> const&) */

void __thiscall
resourcemanager::BnTransportChannelCToS::dump
          (BnTransportChannelCToS *this,int param_1,Vector *param_2)

{
  dump(this + -4,param_1,param_2);
  return;
}
