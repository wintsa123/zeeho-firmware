// 功能：调用 FUN_0040b518 并返回其结果。
// 名称：s_aws_imds_get_converted_resource
// 地址：0x40b5b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
s_aws_imds_get_converted_resource
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  uVar1 = FUN_0040b518(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return uVar1;
}
