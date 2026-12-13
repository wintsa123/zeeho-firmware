// 功能：调用 ECIntegration::configSEParam 并返回其结果。
// 名称：configSEParam
// 地址：0x5dca4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::configSEParam(char const*, char const*) */

undefined4 __thiscall ECSink::configSEParam(ECSink *this,char *param_1,char *param_2)

{
  undefined4 uVar1;

  uVar1 = ECIntegration::configSEParam(*(ECIntegration **)this,param_1,param_2);
  return uVar1;
}
