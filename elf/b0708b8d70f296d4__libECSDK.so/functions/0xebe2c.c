// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onOTAUpdateProgress
// 地址：0xebe2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::IECCallback::onOTAUpdateProgress(char const*, float, unsigned int, unsigned int) */

char * CarbitECSDK::IECCallback::onOTAUpdateProgress
                 (char *param_1,float param_2,uint param_3,uint param_4)

{
  return param_1;
}
