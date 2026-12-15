// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00043248、FUN_00020a34、FUN_000c0aee、FUN_000250fc、random，使用字符串 "SME: Channel switch completed - trigger new S…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c2e88
// 地址：0xc2e88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c2e88(int param_1,undefined4 param_2,undefined4 param_3,long param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  long local_c;

  if ((*(int *)(param_1 + 0x1c0) == 9) &&
     (local_c = param_4, iVar1 = FUN_00043248(*(undefined4 *)(param_1 + 0x1b0)), iVar1 != 0)) {
    FUN_00020a34(param_1,2,
                 "SME: Channel switch completed - trigger new SA Query to verify new operating channel"
                );
    FUN_000c0aee(param_1);
    iVar1 = FUN_000250fc(&local_c,4);
    if (iVar1 < 0) {
      local_c = random();
    }
    FUN_000ebfbc(local_c,0x1389);
    FUN_000256e6(0,extraout_r1,0xc0d6d,param_1,0);
  }
  return;
}
