// 功能：ECSDKToolKitImpl：处理 StopUploadFile。
// 名称：handleStopUploadFile
// 地址：0x668a4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKToolKitImpl::handleStopUploadFile(std::shared_ptr<AEvent> const&) */

undefined4 ECSDKFrameWork::ECSDKToolKitImpl::handleStopUploadFile(shared_ptr *param_1)

{
  int *piVar1;

  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*piVar1 + 0x1ac))();
  return 0;
}
