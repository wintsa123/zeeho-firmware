// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_421528de、LAB_421529c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42152858
// 地址：0x42152858
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

uint FUN_42152858(int param_1,uint param_2)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  char cVar15;
  char cVar16;

  uVar9 = *(uint *)(param_1 + 0x6c);
  uVar13 = *(int *)(param_1 + 0x2c) - 0x106;
  iVar12 = *(int *)(param_1 + 0x38);
  uVar4 = *(uint *)(param_1 + 0x78);
  uVar14 = uVar13;
  if (uVar13 < uVar9) {
    uVar14 = uVar9 + 0x106;
  }
  pcVar5 = (char *)(iVar12 + uVar9);
  if (uVar13 < uVar9) {
    uVar14 = uVar14 - *(int *)(param_1 + 0x2c);
  }
  if (uVar9 <= uVar13) {
    uVar14 = 0;
  }
  pcVar6 = (char *)(iVar12 + uVar9 + 0x102);
  cVar15 = *(char *)(iVar12 + uVar9 + uVar4 + -1);
  uVar13 = *(uint *)(param_1 + 0x7c);
  uVar9 = *(uint *)(param_1 + 0x74);
  if (*(uint *)(param_1 + 0x8c) <= uVar4) {
    uVar13 = uVar13 >> 2;
  }
  uVar7 = *(uint *)(param_1 + 0x90);
  if (uVar9 <= *(uint *)(param_1 + 0x90)) {
    uVar7 = uVar9;
  }
  cVar16 = pcVar5[uVar4];
  do {
    pcVar8 = (char *)(iVar12 + param_2);
    if ((((pcVar8[uVar4] == cVar16) && (pcVar8[uVar4 - 1] == cVar15)) && (*pcVar8 == *pcVar5)) &&
       (pcVar8[1] == pcVar5[1])) {
      pcVar10 = pcVar5 + 2;
      pcVar8 = pcVar8 + 2;
      do {
        if (pcVar10[1] != pcVar8[1]) {
          pcVar10 = pcVar10 + 1;
          break;
        }
        if (pcVar10[2] != pcVar8[2]) {
          pcVar10 = pcVar10 + 2;
          break;
        }
        if (pcVar10[3] != pcVar8[3]) {
          pcVar10 = pcVar10 + 3;
          break;
        }
        if (pcVar10[4] != pcVar8[4]) {
          pcVar10 = pcVar10 + 4;
          break;
        }
        if (pcVar10[5] != pcVar8[5]) {
          pcVar10 = pcVar10 + 5;
          break;
        }
        if (pcVar10[6] != pcVar8[6]) {
          pcVar10 = pcVar10 + 6;
          break;
        }
        if (pcVar10[7] != pcVar8[7]) {
          pcVar10 = pcVar10 + 7;
          break;
        }
        pcVar10 = pcVar10 + 8;
        pcVar1 = pcVar8 + 8;
        pcVar8 = pcVar8 + 8;
      } while (pcVar10 < pcVar6 && *pcVar10 == *pcVar1);
      iVar3 = -((int)pcVar6 - (int)pcVar10);
      uVar11 = iVar3 + 0x102;
      if ((int)uVar11 <= (int)uVar4) goto LAB_421528de;
      *(uint *)(param_1 + 0x70) = param_2;
      if ((int)uVar7 <= (int)uVar11) {
LAB_421529c4:
        if (uVar11 <= uVar9) {
          uVar9 = uVar11;
        }
        return uVar9;
      }
      uVar2 = *(ushort *)(*(int *)(param_1 + 0x40) + (param_2 & *(uint *)(param_1 + 0x34)) * 2);
      cVar16 = pcVar5[uVar11];
      cVar15 = pcVar5[iVar3 + 0x101];
    }
    else {
LAB_421528de:
      uVar2 = *(ushort *)(*(int *)(param_1 + 0x40) + (param_2 & *(uint *)(param_1 + 0x34)) * 2);
      uVar11 = uVar4;
    }
    param_2 = (uint)uVar2;
    if ((param_2 <= uVar14) || (uVar13 = uVar13 - 1, uVar4 = uVar11, uVar13 == 0))
    goto LAB_421529c4;
  } while( true );
}
