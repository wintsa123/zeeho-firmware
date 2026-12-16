// 功能：调用 OPENSSL_sk_value 并返回其结果。
// 名称：FUN_00534918
// 地址：0x534918
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00534918(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = OPENSSL_sk_value(param_1,param_2);
  return uVar1;
}
