// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onECQueryThemeInfo
// 地址：0x280c8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECToolKitListener::onECQueryThemeInfo(ECSDKFrameWork::ECThemeInfo&) */

ECThemeInfo * ECSDKFrameWork::IECToolKitListener::onECQueryThemeInfo(ECThemeInfo *param_1)

{
  return param_1;
}
