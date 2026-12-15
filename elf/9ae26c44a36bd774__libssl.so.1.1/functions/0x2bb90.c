// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT_000727fc、DAT_000729bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002bb90
// 地址：0x2bb90
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined * FUN_0002bb90(char *param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
  int *piVar7;
  undefined *puVar8;
  undefined *local_38;
  undefined *local_34;
  int local_30 [3];

  puVar8 = (undefined *)0x0;
  local_38 = &DAT_000727fc;
  local_34 = &DAT_000729bc;
  local_30[0] = 5;
  local_30[1] = 0xa4;
  ppuVar5 = &local_38;
  piVar7 = local_30;
  do {
    iVar4 = *piVar7;
    piVar6 = (int *)(ppuVar5 + 1);
    puVar2 = *ppuVar5;
    if (iVar4 != 0) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        if ((*(char **)(puVar2 + 8) != (char *)0x0) &&
           (iVar1 = strcmp(param_1,*(char **)(puVar2 + 8)), iVar1 == 0)) {
          puVar8 = puVar2;
          break;
        }
        puVar2 = puVar2 + 0x40;
      } while (iVar4 != iVar3);
    }
    ppuVar5 = (undefined **)piVar6;
    piVar7 = piVar7 + 1;
    if (local_30 == piVar6) {
      if (puVar8 == (undefined *)0x0) {
        iVar4 = strcmp(param_1,DAT_00072944);
        if (iVar4 == 0) {
          puVar8 = &DAT_0007293c;
        }
        else {
          iVar4 = strcmp(param_1,DAT_00072984);
          if (iVar4 == 0) {
            puVar8 = &DAT_0007297c;
          }
        }
      }
      return puVar8;
    }
  } while( true );
}
