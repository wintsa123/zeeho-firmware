// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097d3a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00097dda
// 地址：0x97dda
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_00097dda(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4,
            code *UNRECOVERED_JUMPTABLE)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_00097d3a();
  if (iVar2 != 0) {
    while (piVar1 = param_4 + 1, (code *)*piVar1 != (code *)0x0) {
      iVar2 = *param_4;
      param_4 = param_4 + 2;
      if (iVar2 == *param_2) {
                    /* WARNING: Could not recover jumptable at 0x00097e20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*(code *)*piVar1)(param_1,param_3);
        return uVar3;
      }
    }
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00097e0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*UNRECOVERED_JUMPTABLE)(param_1,param_3);
      return uVar3;
    }
  }
  return 0;
}
