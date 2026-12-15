// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xccc、0xcd0、0x000c5e06，返回处理结果。
// 名称：FUN_000c5df8
// 地址：0xc5df8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c5df8(int param_1)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0xccc) == 0) || (*(int *)(param_1 + 0xcd0) == 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000c5e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)(param_1 + 0xccc) + 0xc))();
  return uVar1;
}
