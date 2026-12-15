// 功能：原样返回传入的 param_1。
// 名称：OnQueryGPS
// 地址：0x2ab60
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::SPECCallback::OnQueryGPS(bool, ECSDKFrameWork::ECGPSInfo const&) */

bool easyconnect_service::SPECCallback::OnQueryGPS(bool param_1,ECGPSInfo *param_2)

{
  return param_1;
}
