// 功能：功能未能确认；可见对 CarbitECSDK::ECSDK::getInstance 的调用。
// 名称：realseEC_sdk
// 地址：0x4ec00
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::realseEC_sdk() */

undefined4 ECIntegration::realseEC_sdk(void)

{
  int *piVar1;

  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*piVar1 + 0xc))(piVar1);
  return 1;
}
