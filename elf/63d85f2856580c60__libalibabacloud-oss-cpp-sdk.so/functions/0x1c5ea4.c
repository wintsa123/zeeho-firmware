// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c8036、FUN_001c8084。
// 名称：FUN_001c5ea4
// 地址：0x1c5ea4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c5ea4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001c8036(param_3);
  FUN_001c8084(param_1,param_2,uVar1);
  return;
}
