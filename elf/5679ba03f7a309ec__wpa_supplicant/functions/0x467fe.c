// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000467dc，返回处理结果。
// 名称：FUN_000467fe
// 地址：0x467fe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000467fe(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;

  iVar1 = FUN_000467dc(param_1,param_2,param_1,param_4,param_4);
  return iVar1 != 0 || extraout_r2 == 0x4000;
}
