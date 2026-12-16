// 功能：转发应用状态消息。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x1c 指向 ECCallBack::OnECStatusMessage（0x2eebc）。
// 名称：onECStatusMessage
// 地址：0x275aa
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* APPListener::onECStatusMessage(ECSDKFrameWork::ECStatusMessage) */

void APPListener::onECStatusMessage(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000275b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x1c))();
  return;
}
