// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000126bc、SBORROW4、printf、FUN_00012708，使用字符串 "## Error: too many parameters for setting "%s…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012880
// 地址：0x12880
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

undefined4 FUN_00012880(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  bool bVar3;

  if (param_1 < 3) {
    return 0;
  }
  if (*(int *)(param_2 + 8) != 0) {
    iVar1 = FUN_000126bc(*(undefined4 *)(param_2 + 4));
    bVar3 = iVar1 != 0;
    iVar1 = 0;
    if (bVar3) {
      iVar1 = param_1 + -3;
    }
    if ((bVar3 && param_1 != 3) && iVar1 < 0 == (bVar3 && SBORROW4(param_1,3))) {
      printf("## Error: too many parameters for setting \"%s\"\n",*(undefined4 *)(param_2 + 4));
      return 0xffffffff;
    }
    if (*(int *)(param_2 + 8) != 0) {
      uVar2 = FUN_00012708(*(undefined4 *)(param_2 + 4),*(int *)(param_2 + 8),extraout_r2,param_4);
      return uVar2;
    }
  }
  return 0;
}
