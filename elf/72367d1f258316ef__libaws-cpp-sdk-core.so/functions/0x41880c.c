// 功能：调用 FUN_00418378 并返回其结果。
// 名称：aws_credentials_provider_new_profile
// 地址：0x41880c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_credentials_provider_new_profile(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00418378(param_1,param_2,0);
  return uVar1;
}
