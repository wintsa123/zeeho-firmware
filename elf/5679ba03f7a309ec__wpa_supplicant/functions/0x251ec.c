// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000250fc、srandom，根据条件分支处理，返回处理结果。
// 名称：FUN_000251ec
// 地址：0x251ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000251ec(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  iVar1 = FUN_000250fc(&local_c);
  if (iVar1 == 0) {
    srandom(local_c);
  }
  return 0;
}
