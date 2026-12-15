// 功能：通过过程链接表转发对 CarbitECSDK::SockUtil::select 的调用。
// 名称：select
// 地址：0xdf8e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CarbitECSDK::SockUtil::select(vector *param_1,int param_2)

{
  select(param_1,param_2);
  return;
}
