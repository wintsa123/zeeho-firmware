// 功能：通过过程链接表转发对 CarbitECSDK::OTAManager::stopOTAThread 的调用。
// 名称：stopOTAThread
// 地址：0xe635c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
CarbitECSDK::OTAManager::stopOTAThread
          (OTAManager *this,condition_variable *param_1,thread **param_2)

{
  stopOTAThread(this,param_1,param_2);
  return;
}
