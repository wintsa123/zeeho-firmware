// 功能：调用 ECIntegration::realseEC_sdk 并返回其结果。
// 名称：realseEC_sdk
// 地址：0x5dcf8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::realseEC_sdk() */

undefined4 ECSink::realseEC_sdk(void)

{
  undefined4 uVar1;

  uVar1 = ECIntegration::realseEC_sdk();
  return uVar1;
}
