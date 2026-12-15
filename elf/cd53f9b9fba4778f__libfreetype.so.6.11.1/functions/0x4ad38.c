// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004ac00，操作全局量 LAB_0004adbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ad38
// 地址：0x4ad38
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004ad38(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  bool bVar8;

  puVar7 = *(uint **)(param_2 + (*(ushort *)(param_1 + 4) + 6) * 4);
  iVar1 = (*(code *)puVar7[5])(param_1,puVar7);
  piVar6 = (int *)*param_1;
  piVar3 = (int *)param_1[1];
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - iVar1;
  piVar4 = *(int **)(param_2 + 8);
  *piVar3 = (int)piVar6;
  piVar6[1] = (int)piVar3;
  if (param_1 == piVar6) {
    *(undefined4 *)(param_2 + 8) = 0;
  }
  else if (param_1 == piVar4) {
    *(int **)(param_2 + 8) = piVar6;
  }
  uVar2 = param_1[3];
  uVar5 = uVar2 & puVar7[1];
  bVar8 = uVar5 < *puVar7;
  if (bVar8) {
    uVar5 = puVar7[1] * 2 + 1;
  }
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + -1;
  if (bVar8) {
    uVar5 = uVar5 & uVar2;
  }
  piVar3 = *(int **)(puVar7[3] + uVar5 * 4);
  piVar4 = (int *)(uVar5 * 4 + puVar7[3]);
  do {
    if (piVar3 == (int *)0x0) {
LAB_0004adbc:
                    /* WARNING: Could not recover jumptable at 0x0004adc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)puVar7[8])(param_1,puVar7);
      return;
    }
    if (param_1 == piVar3) {
      uVar2 = puVar7[2];
      *piVar4 = param_1[2];
      param_1[2] = 0;
      puVar7[2] = uVar2 + 1;
      FUN_0004ac00(puVar7);
      goto LAB_0004adbc;
    }
    piVar4 = piVar3 + 2;
    piVar3 = (int *)piVar3[2];
  } while( true );
}
