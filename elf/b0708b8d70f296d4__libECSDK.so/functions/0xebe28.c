// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onOTAUpdateRequestDownload
// 地址：0xebe28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::IECCallback::onOTAUpdateRequestDownload(CarbitECSDK::ECOTAUpdateSoftware const*,
   int) */

ECOTAUpdateSoftware *
CarbitECSDK::IECCallback::onOTAUpdateRequestDownload(ECOTAUpdateSoftware *param_1,int param_2)

{
  return param_1;
}
