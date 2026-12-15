// 功能：调用 FUN_0040b518 并返回其结果。
// 名称：aws_imds_client_get_instance_signature
// 地址：0x40bcd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_imds_client_get_instance_signature(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0040b518(param_1,DAT_006725a0,DAT_006725a4,DAT_00672580,DAT_00672584,param_2,param_3);
  return uVar1;
}
