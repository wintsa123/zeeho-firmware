// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onECSmallScreenWindowAction
// 地址：0x280ce
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECToolKitListener::onECSmallScreenWindowAction(ECSDKFrameWork::ECSmallScreenWindowActionInfo
   const&, ECSDKFrameWork::ECSmallScreenWindowActionResult&) */

ECSmallScreenWindowActionInfo *
ECSDKFrameWork::IECToolKitListener::onECSmallScreenWindowAction
          (ECSmallScreenWindowActionInfo *param_1,ECSmallScreenWindowActionResult *param_2)

{
  return param_1;
}
