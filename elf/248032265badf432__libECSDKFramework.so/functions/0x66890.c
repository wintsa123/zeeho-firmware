// 功能：ECSDKToolKitImpl：处理 CloseFileTransport。
// 名称：handleCloseFileTransport
// 地址：0x66890
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKToolKitImpl::handleCloseFileTransport(std::shared_ptr<AEvent> const&) */

undefined4 ECSDKFrameWork::ECSDKToolKitImpl::handleCloseFileTransport(shared_ptr *param_1)

{
  int *piVar1;

  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*piVar1 + 0x1a4))();
  return 0;
}
