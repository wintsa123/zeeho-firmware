// 功能：ECSDKFrameworkImpl：启用 Sandbox。
// 名称：enableSandbox
// 地址：0x5ddec
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::enableSandbox() */

undefined4 ECSDKFrameWork::ECSDKFrameworkImpl::enableSandbox(void)

{
  int *piVar1;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKOTAManagerImpl]:enableSandbox");
  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*piVar1 + 0x128))();
  return 0;
}
