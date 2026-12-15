// 功能：调用 FUN_0046a448 并返回其结果。
// 名称：aws_tls_server_handler_new
// 地址：0x46a8ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_tls_server_handler_new(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0046a448(param_1,param_2,param_3,0);
  return uVar1;
}
