// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onPageListReceived
// 地址：0xebe4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::IECCallback::onPageListReceived(CarbitECSDK::ECPageInfo const*, int) */

ECPageInfo * CarbitECSDK::IECCallback::onPageListReceived(ECPageInfo *param_1,int param_2)

{
  return param_1;
}
