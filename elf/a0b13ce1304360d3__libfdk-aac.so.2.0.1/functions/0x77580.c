// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000775f4、LAB_00077602，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00077580
// 地址：0x77580
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00077580(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined2 *puVar5;
  short sVar6;
  int iVar7;
  undefined2 *puVar8;
  short *psVar9;
  ushort *puVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  short *psVar14;

  bVar2 = *(byte *)(param_1 + 0x2a);
  uVar11 = (uint)bVar2;
  bVar1 = *(byte *)(param_2 + 0x18);
  if (*(char *)(param_2 + 0x29) == '\0') {
    sVar6 = *(short *)(param_2 + 0x3d0);
    if (1 < uVar11) {
      psVar12 = (short *)(param_2 + 0x3d0);
      do {
        psVar12 = psVar12 + 1;
        sVar6 = sVar6 + *psVar12;
        *psVar12 = sVar6;
      } while (psVar12 != (short *)(param_2 + 0x3ce + uVar11 * 2));
    }
  }
  else if (uVar11 != 0) {
    psVar12 = (short *)(param_2 + 0x3d0);
    psVar14 = (short *)(param_3 + 0x70);
    do {
      psVar9 = psVar12 + 1;
      *psVar12 = *psVar12 + *psVar14;
      psVar12 = psVar9;
      psVar14 = psVar14 + 1;
    } while (psVar9 != (short *)(param_2 + 0x3d0) + uVar11);
  }
  uVar3 = (ushort)bVar1;
  if (bVar1 < 2) {
LAB_000775f4:
    iVar13 = (int)(short)(ushort)*(byte *)(param_1 + 0x2a) * (int)(short)uVar3;
    if (iVar13 != 0) {
LAB_00077602:
      puVar10 = (ushort *)(param_2 + 0x3ce);
      iVar4 = 0;
      do {
        puVar10 = puVar10 + 1;
        iVar7 = (int)(short)*puVar10;
        iVar4 = iVar4 + 1;
        if (0x22 < iVar7) {
          iVar7 = 0x23;
        }
        *puVar10 = (ushort)iVar7 & ~(ushort)(iVar7 >> 0x1f);
      } while (iVar4 < iVar13);
    }
    if (uVar11 == 0) goto LAB_0007763e;
  }
  else {
    if (*(char *)(param_2 + 0x2a) == '\0') {
      sVar6 = *(short *)(param_2 + (uVar11 + 0x1e8) * 2);
      if (uVar11 + 1 < uVar11 * 2) {
        psVar12 = (short *)(param_2 + (uVar11 + 0x1e9) * 2);
        do {
          sVar6 = *psVar12 + sVar6;
          psVar14 = psVar12 + 1;
          *psVar12 = sVar6;
          psVar12 = psVar14;
        } while ((short *)(param_2 + 0x3d0 + (short)(ushort)bVar2 * 4) != psVar14);
      }
      goto LAB_000775f4;
    }
    if (uVar11 == 0) {
      iVar13 = (int)(short)(ushort)*(byte *)(param_1 + 0x2a) * (int)(short)uVar3;
      if (iVar13 == 0) {
        return;
      }
      goto LAB_00077602;
    }
    psVar12 = (short *)(param_2 + 0x3ce);
    psVar9 = psVar12 + uVar11;
    psVar14 = (short *)(param_2 + (uVar11 + 0x1e8) * 2);
    do {
      psVar12 = psVar12 + 1;
      *psVar14 = *psVar14 + *psVar12;
      psVar14 = psVar14 + 1;
    } while (psVar12 != psVar9);
    iVar13 = (int)(short)(ushort)*(byte *)(param_1 + 0x2a) * (int)(short)uVar3;
    if (iVar13 != 0) goto LAB_00077602;
  }
  iVar13 = 0;
  puVar5 = (undefined2 *)(param_3 + 0x70);
  puVar8 = (undefined2 *)(param_2 + (uVar11 * (bVar1 - 1) + 0x1e8) * 2);
  do {
    iVar13 = iVar13 + 1;
    *puVar5 = *puVar8;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  } while (iVar13 < (int)uVar11);
LAB_0007763e:
  if ((*(int *)(param_2 + 0x40) == 0) &&
     (iVar13 = (int)(short)(ushort)bVar2 * (int)(short)uVar3, iVar13 != 0)) {
    psVar12 = (short *)(param_2 + 0x3ce);
    psVar14 = psVar12 + iVar13;
    do {
      psVar12 = psVar12 + 1;
      *psVar12 = (0x2dU - *psVar12 & 0x3f) + 0x4000;
    } while (psVar12 != psVar14);
  }
  return;
}
