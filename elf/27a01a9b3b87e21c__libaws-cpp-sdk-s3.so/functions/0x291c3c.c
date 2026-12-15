// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0029d4e4、FUN_002350dc，返回处理结果。
// 名称：FUN_00291c3c
// 地址：0x291c3c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00291c3c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0029d4e4(param_2);
  FUN_002350dc(param_1,uVar1);
  return param_1;
}
