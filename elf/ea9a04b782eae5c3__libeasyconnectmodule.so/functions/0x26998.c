// 功能：转发连接状态。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x8 指向 ECCallBack::OnSdkConnectStatus（0x2f090）。
// 名称：onSdkConnectStatus
// 地址：0x26998
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* SDKListener::onSdkConnectStatus(ECSDKFrameWork::ECSDKConnectedStatus,
   ECSDKFrameWork::ECSDKConnectedType) */

void SDKListener::onSdkConnectStatus(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0002699e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 8))();
  return;
}
