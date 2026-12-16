// 功能：通过过程链接表转发对 CarbitECSDK::OTAManager::postOTANotify 的调用。
// 名称：postOTANotify
// 地址：0xdf9fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
CarbitECSDK::OTAManager::postOTANotify(OTAManager *this,int param_1,shared_ptr *param_2)

{
  postOTANotify(this,param_1,param_2);
  return;
}
