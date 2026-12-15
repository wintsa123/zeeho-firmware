// 功能：ECCustomProtocolImp：注册 CustomDataReceiver。
// 名称：registerCustomDataReceiver
// 地址：0x4bd44
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCustomProtocolImp::registerCustomDataReceiver(ECSDKFrameWork::ECCustomProtocol::ICustomDataReceiver*)
    */

undefined4
ECSDKFrameWork::ECCustomProtocolImp::registerCustomDataReceiver(ICustomDataReceiver *param_1)

{
  ecLog(0x10,1,"DEBUG","[ECCustomProtocolImp]:registerCustomDataReceiver");
  ICustomDataReceiverImpl::initialize(*(ICustomDataReceiver **)(param_1 + 0xc));
  return 0;
}
