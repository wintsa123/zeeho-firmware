// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41da2e28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41da2dd0
// 地址：0x41da2dd0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41da2dd0(int *param_1,uint *param_2,uint *param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  bool bVar17;

  bVar17 = true;
  puVar16 = param_2 + param_4;
  piVar5 = param_1;
  puVar6 = param_2;
  puVar7 = param_3;
  if ((param_4 & 1) != 0) {
    puVar6 = param_2 + 1;
    puVar7 = param_3 + 1;
    bVar17 = *param_3 <= *param_2;
    piVar5 = param_1 + 1;
    *param_1 = *param_2 - *param_3;
    if (puVar6 == puVar16) goto LAB_41da2e28;
  }
  if ((param_4 & 2) != 0) {
    uVar8 = *puVar6;
    uVar9 = puVar6[1];
    puVar6 = puVar6 + 2;
    uVar10 = *puVar7;
    uVar11 = puVar7[1];
    puVar7 = puVar7 + 2;
    bVar1 = uVar8 - uVar10 < (uint)bVar17;
    bVar3 = !bVar17;
    bVar17 = uVar11 < uVar9 || uVar9 - uVar11 < (uint)(uVar10 < uVar8 || bVar1);
    *piVar5 = (uVar8 - uVar10) - (uint)bVar3;
    piVar5[1] = (uVar9 - uVar11) - (uint)(uVar10 >= uVar8 && !bVar1);
    piVar5 = piVar5 + 2;
    if (puVar6 == puVar16) goto LAB_41da2e28;
  }
  do {
    uVar8 = *puVar6;
    uVar10 = puVar6[1];
    uVar12 = puVar6[2];
    uVar14 = puVar6[3];
    puVar6 = puVar6 + 4;
    uVar9 = *puVar7;
    uVar11 = puVar7[1];
    uVar13 = puVar7[2];
    uVar15 = puVar7[3];
    puVar7 = puVar7 + 4;
    bVar1 = uVar8 - uVar9 < (uint)bVar17;
    bVar4 = !bVar17;
    bVar3 = uVar10 - uVar11 < (uint)(uVar9 < uVar8 || bVar1);
    bVar2 = uVar12 - uVar13 < (uint)(uVar11 < uVar10 || bVar3);
    bVar17 = uVar15 < uVar14 || uVar14 - uVar15 < (uint)(uVar13 < uVar12 || bVar2);
    *piVar5 = (uVar8 - uVar9) - (uint)bVar4;
    piVar5[1] = (uVar10 - uVar11) - (uint)(uVar9 >= uVar8 && !bVar1);
    piVar5[2] = (uVar12 - uVar13) - (uint)(uVar11 >= uVar10 && !bVar3);
    piVar5[3] = (uVar14 - uVar15) - (uint)(uVar13 >= uVar12 && !bVar2);
    piVar5 = piVar5 + 4;
  } while (puVar6 != puVar16);
LAB_41da2e28:
  return !bVar17;
}
