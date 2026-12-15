// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00176d92、FUN_00176db0，返回处理结果。
// 名称：FUN_00176804
// 地址：0x176804
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00176804(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00176d92(param_2,1);
  FUN_00176db0(param_1,param_2,uVar1);
  return param_1;
}
