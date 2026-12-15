// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onError
// 地址：0x6b00c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse::onError(unsigned int, int,
   std::__cxx11::string const&) */

uint ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse::onError
               (uint param_1,int param_2,string *param_3)

{
  return param_1;
}
