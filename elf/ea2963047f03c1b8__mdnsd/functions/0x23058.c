// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022a70、FUN_00011e38，操作全局量 DAT_0004df26、DAT_0004df36，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023058
// 地址：0x23058
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00023058(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 local_3c [6];

  puVar3 = local_3c;
  puVar4 = &DAT_0004df26;
  do {
    puVar5 = puVar4 + 2;
    uVar2 = puVar4[1];
    *puVar3 = *puVar4;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
    puVar4 = puVar5;
  } while (puVar5 != &DAT_0004df36);
  *puVar3 = 0;
  FUN_00022a70(param_1,param_2,param_3,local_3c);
  piVar6 = *(int **)(param_1 + 0x2164);
  do {
    if (piVar6 == (int *)0x0) {
      return;
    }
    puVar3 = piVar6 + 0x13;
    iVar1 = FUN_00011e38(local_3c,puVar3,0x14);
    if (iVar1 == 0) {
      for (piVar7 = *(int **)(param_1 + 0x2164); (piVar7 != (int *)0x0 && (piVar6 != piVar7));
          piVar7 = (int *)*piVar7) {
        iVar1 = FUN_00011e38(puVar3,piVar7 + 0x13,0x14);
        if (iVar1 != 0) goto LAB_000230da;
      }
      local_3c[0] = *puVar3;
      local_3c[1] = piVar6[0x14];
      local_3c[2] = piVar6[0x15];
      local_3c[3] = piVar6[0x16];
      local_3c[4] = piVar6[0x17];
      FUN_00022a70(param_1,param_2,param_3,local_3c);
    }
LAB_000230da:
    piVar6 = (int *)*piVar6;
  } while( true );
}
