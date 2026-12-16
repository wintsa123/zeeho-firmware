// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0xffffffff、0x000c0bfe，返回处理结果。
// 名称：FUN_000c0bf0
// 地址：0xc0bf0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c0bf0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x1a8) + 0x24);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000c0bfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x128),param_2,3);
  return uVar1;
}
