// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onPageIconReceived
// 地址：0xebe50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::IECCallback::onPageIconReceived(CarbitECSDK::ECIconInfo const*, int) */

ECIconInfo * CarbitECSDK::IECCallback::onPageIconReceived(ECIconInfo *param_1,int param_2)

{
  return param_1;
}
