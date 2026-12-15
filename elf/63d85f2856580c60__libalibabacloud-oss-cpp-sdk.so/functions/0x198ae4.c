// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00199eac、FUN_00199ec2、FUN_00199ede，返回处理结果。
// 名称：FUN_00198ae4
// 地址：0x198ae4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00198ae4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00199eac(param_2);
  FUN_00199ec2(param_1,uVar1);
  uVar1 = FUN_00199eac(param_2);
  FUN_00199ede(param_1,uVar1);
  return param_1;
}
