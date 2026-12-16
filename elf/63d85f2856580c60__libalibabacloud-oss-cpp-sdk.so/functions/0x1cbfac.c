// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cbe88、FUN_001ccd14，返回处理结果。
// 名称：FUN_001cbfac
// 地址：0x1cbfac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cbfac(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001cbe88(param_1);
  uVar1 = FUN_001ccd14(uVar1);
  return uVar1;
}
