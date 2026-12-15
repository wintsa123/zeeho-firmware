// 功能：调用 Aws::Malloc 并返回其结果。
// 名称：FUN_0031616c
// 地址：0x31616c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0031616c(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = Aws::Malloc("cJSON_AS4CPP_Tag",param_2);
  return uVar1;
}
