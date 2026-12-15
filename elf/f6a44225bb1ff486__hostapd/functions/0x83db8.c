// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520、0x164，返回处理结果。
// 名称：FUN_00083db8
// 地址：0x83db8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00083db8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (((*(int *)(param_1 + 0x51c) == 0) || (*(int *)(param_1 + 0x520) == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x51c) + 0x164),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00083dce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(int *)(param_1 + 0x520),6,param_2);
  return uVar1;
}
