// 功能：从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x23c74 尾跳到 EasyConnectModuleImpl::OnECStatusMessageHandler(ECSDKFrameWork::ECStatusMessage)，本件目标 0x2ed28。伪代码可能省略透传参数。
// 名称：OnECStatusMessage
// 地址：0x2eebc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECCallBack::OnECStatusMessage(ECSDKFrameWork::ECStatusMessage) */

void ECCallBack::OnECStatusMessage(int param_1)

{
  (*(code *)&LAB_00023c78)(*(undefined4 *)(param_1 + 4));
  return;
}
