// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41da1510
// 地址：0x41da1510
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41da1510(int *param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;

  bVar14 = false;
  puVar13 = param_2 + param_4;
  piVar2 = param_1;
  puVar3 = param_2;
  puVar4 = param_3;
  if ((param_4 & 1) != 0) {
    puVar3 = param_2 + 1;
    puVar4 = param_3 + 1;
    bVar14 = CARRY4(*param_2,*param_3);
    piVar2 = param_1 + 1;
    *param_1 = *param_2 + *param_3;
    if (puVar3 == puVar13) {
      return bVar14;
    }
  }
  if ((param_4 & 2) != 0) {
    uVar5 = *puVar3;
    uVar6 = puVar3[1];
    puVar3 = puVar3 + 2;
    uVar7 = *puVar4;
    uVar8 = puVar4[1];
    puVar4 = puVar4 + 2;
    bVar15 = CARRY4(uVar5,uVar7) || CARRY4(uVar5 + uVar7,(uint)bVar14);
    uVar1 = (uint)bVar14;
    bVar14 = CARRY4(uVar6,uVar8) || CARRY4(uVar6 + uVar8,(uint)bVar15);
    *piVar2 = uVar5 + uVar7 + uVar1;
    piVar2[1] = uVar6 + uVar8 + (uint)bVar15;
    piVar2 = piVar2 + 2;
    if (puVar3 == puVar13) {
      return bVar14;
    }
  }
  do {
    uVar5 = *puVar3;
    uVar7 = puVar3[1];
    uVar9 = puVar3[2];
    uVar11 = puVar3[3];
    puVar3 = puVar3 + 4;
    uVar6 = *puVar4;
    uVar8 = puVar4[1];
    uVar10 = puVar4[2];
    uVar12 = puVar4[3];
    puVar4 = puVar4 + 4;
    bVar15 = CARRY4(uVar5,uVar6) || CARRY4(uVar5 + uVar6,(uint)bVar14);
    uVar1 = (uint)bVar14;
    bVar16 = CARRY4(uVar7,uVar8) || CARRY4(uVar7 + uVar8,(uint)bVar15);
    bVar17 = CARRY4(uVar9,uVar10) || CARRY4(uVar9 + uVar10,(uint)bVar16);
    bVar14 = CARRY4(uVar11,uVar12) || CARRY4(uVar11 + uVar12,(uint)bVar17);
    *piVar2 = uVar5 + uVar6 + uVar1;
    piVar2[1] = uVar7 + uVar8 + (uint)bVar15;
    piVar2[2] = uVar9 + uVar10 + bVar16;
    piVar2[3] = uVar11 + uVar12 + bVar17;
    piVar2 = piVar2 + 4;
  } while (puVar3 != puVar13);
  return bVar14;
}
