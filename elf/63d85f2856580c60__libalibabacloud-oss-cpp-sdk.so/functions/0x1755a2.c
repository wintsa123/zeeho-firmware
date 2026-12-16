// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173b14、FUN_001757da，返回处理结果。
// 名称：FUN_001755a2
// 地址：0x1755a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001755a2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00173b14(param_4);
  FUN_001757da(param_1,uVar1,param_3);
  return param_1;
}
