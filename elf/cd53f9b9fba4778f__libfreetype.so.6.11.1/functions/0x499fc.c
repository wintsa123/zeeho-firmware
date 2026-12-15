// 功能：内部函数：作为内部辅助例程执行数据处理；调用 longjmp，操作全局量 LAB_00049a4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000499fc
// 地址：0x499fc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000499fc(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  piVar5 = (int *)(param_1[0x19e] + param_1[1] * 4);
  piVar3 = *(int **)(param_1[0x19e] + param_1[1] * 4);
  iVar6 = *param_1;
  if (param_1[6] <= *param_1) {
    iVar6 = param_1[6];
  }
  for (; (piVar3 != (int *)0x0 && (*piVar3 <= iVar6)); piVar3 = (int *)piVar3[3]) {
    if (iVar6 == *piVar3) {
      iVar1 = piVar3[2];
      iVar6 = piVar3[1];
      goto LAB_00049a4c;
    }
    piVar5 = piVar3 + 3;
  }
  iVar1 = param_1[0xd];
  if (param_1[0xc] <= iVar1) {
                    /* WARNING: Subroutine does not return */
    longjmp((__jmp_buf_tag *)(param_1 + 0x13a),1);
  }
  param_1[0xd] = iVar1 + 1;
  piVar2 = (int *)(param_1[0xb] + iVar1 * 0x10);
  *(int *)(param_1[0xb] + iVar1 * 0x10) = iVar6;
  iVar6 = 0;
  iVar1 = 0;
  piVar2[2] = 0;
  piVar2[3] = (int)piVar3;
  piVar2[1] = 0;
  *piVar5 = (int)piVar2;
  piVar3 = piVar2;
LAB_00049a4c:
  iVar4 = param_1[9];
  piVar3[2] = param_1[8] + iVar1;
  piVar3[1] = iVar4 + iVar6;
  return;
}
