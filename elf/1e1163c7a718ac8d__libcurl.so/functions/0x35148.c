// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00035168，根据条件分支处理，读写参数对象字段，使用常量 0x00035180。
// 名称：FUN_00035148
// 地址：0x35148
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00035148(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  iVar3 = param_1[3];
  if (iVar3 == 0) {
    return;
  }
  if ((undefined4 *)*param_1 == param_2) {
    iVar2 = param_2[2];
    *param_1 = iVar2;
    iVar1 = 0;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = 0;
      goto LAB_00035168;
    }
  }
  else {
    iVar1 = param_2[1];
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = param_2[2];
    }
    if (param_2[2] != 0) {
      *(int *)(param_2[2] + 4) = iVar1;
      goto LAB_00035168;
    }
  }
  param_1[1] = iVar1;
LAB_00035168:
  UNRECOVERED_JUMPTABLE = (code *)param_1[2];
  uVar4 = *param_2;
  param_2[2] = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_1[3] = iVar3 + -1;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00035180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_3,uVar4);
  return;
}
