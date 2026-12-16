// 功能：转发GPS查询。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x68 指向 easyconnect_service::SPECCallback::OnQueryGPS（0x2ab60）。沿用基类实现，未见业务处理。
// 名称：onQueryGPS
// 地址：0x280dc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ToolKitListener::onQueryGPS(bool, ECSDKFrameWork::ECGPSInfo const&) */

void ToolKitListener::onQueryGPS(bool param_1,ECGPSInfo *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000280e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x68))();
  return;
}
