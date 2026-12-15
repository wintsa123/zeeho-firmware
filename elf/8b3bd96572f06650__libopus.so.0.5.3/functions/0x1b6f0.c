// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_0001c828、FUN_0001c280，操作全局量 LAB_0001b794、LAB_0001b93e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b6f0
// 地址：0x1b6f0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001b6f0(undefined4 *param_1,short *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  short sVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  undefined4 local_44;
  short local_40;
  short local_3e;
  int local_3c;
  int local_38 [5];

  piVar11 = (int *)*param_1;
  iVar1 = param_3 >> 1;
  if (param_3 < 1) {
    if (param_4 != 2) {
      *param_2 = (short)(*piVar11 + (piVar11[1] >> 1) >> 1);
      goto LAB_0001b794;
    }
    uVar4 = 1;
    sVar6 = (short)((uint)((*piVar11 + (piVar11[1] >> 1)) * 0x4000) >> 0x10);
LAB_0001b93e:
    piVar11 = (int *)param_1[1];
  }
  else {
    iVar15 = 0;
    iVar3 = 0;
    piVar8 = piVar11;
    do {
      piVar10 = piVar8 + 1;
      iVar12 = *piVar8;
      if (iVar15 < iVar12) {
        iVar15 = iVar12;
      }
      if (iVar12 <= iVar3) {
        iVar3 = iVar12;
      }
      piVar8 = piVar10;
    } while (piVar11 + param_3 != piVar10);
    iVar12 = -iVar3;
    if (-iVar3 < iVar15) {
      iVar12 = iVar15;
    }
    if (param_4 == 2) {
      iVar3 = 0;
      iVar15 = 0;
      piVar8 = (int *)param_1[1];
      do {
        piVar10 = piVar8 + 1;
        iVar13 = *piVar8;
        if (iVar15 < iVar13) {
          iVar15 = iVar13;
        }
        if (iVar13 <= iVar3) {
          iVar3 = iVar13;
        }
        piVar8 = piVar10;
      } while ((int *)param_1[1] + param_3 != piVar10);
      if (iVar12 < 1) {
        iVar12 = 1;
      }
      if (iVar12 < iVar15) {
        iVar12 = iVar15;
      }
      if (iVar12 < -iVar3) {
        iVar12 = -iVar3;
      }
      uVar4 = (0x1fU - LZCOUNT(iVar12) & 0xffff) - 10;
      uVar4 = (uVar4 & ~((int)uVar4 >> 0x1f)) + 1;
    }
    else {
      if (iVar12 < 1) {
        iVar12 = 1;
      }
      uVar4 = (0x1fU - LZCOUNT(iVar12) & 0xffff) - 10;
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    }
    if (param_3 < 4) {
      sVar6 = (short)((*piVar11 + (piVar11[1] >> 1) >> 1) >> (uVar4 & 0xff));
      *param_2 = sVar6;
      if (param_4 != 2) goto LAB_0001b794;
      goto LAB_0001b93e;
    }
    piVar8 = piVar11;
    psVar5 = param_2 + 1;
    do {
      piVar10 = piVar8 + 1;
      piVar2 = piVar8 + 3;
      piVar8 = piVar8 + 2;
      psVar16 = psVar5 + 1;
      *psVar5 = (short)((*piVar8 + (*piVar10 + *piVar2 >> 1) >> 1) >> (uVar4 & 0xff));
      psVar5 = psVar16;
    } while (param_2 + iVar1 != psVar16);
    *param_2 = (short)((*piVar11 + (piVar11[1] >> 1) >> 1) >> (uVar4 & 0xff));
    if (param_4 != 2) goto LAB_0001b794;
    piVar11 = (int *)param_1[1];
    piVar8 = piVar11;
    psVar5 = param_2 + 1;
    do {
      piVar10 = piVar8 + 1;
      piVar2 = piVar8 + 3;
      piVar8 = piVar8 + 2;
      psVar16 = psVar5 + 1;
      *psVar5 = (short)((*piVar8 + (*piVar10 + *piVar2 >> 1) >> 1) >> (uVar4 & 0xff)) + *psVar5;
      psVar5 = psVar16;
    } while (param_2 + iVar1 != psVar16);
    sVar6 = *param_2;
  }
  *param_2 = (short)((*piVar11 + (piVar11[1] >> 1) >> 1) >> (uVar4 & 0xff)) + sVar6;
LAB_0001b794:
  FUN_0001c828(param_2,&local_3c,0,0,4,iVar1,param_5);
  iVar3 = 1;
  local_3c = local_3c + (local_3c >> 0xd);
  piVar11 = local_38;
  do {
    sVar6 = (short)iVar3;
    iVar3 = iVar3 + 1;
    *piVar11 = *piVar11 +
               (int)((ulonglong)((longlong)*piVar11 * (longlong)(short)(sVar6 * sVar6 * 2)) >> 0x10)
               * -2;
    piVar11 = piVar11 + 1;
  } while (iVar3 != 5);
  FUN_0001c280(&local_44,&local_3c,4);
  iVar3 = 0x7fff;
  piVar11 = &local_44;
  do {
    iVar15 = (short)iVar3 * 0xe666;
    iVar3 = iVar15 >> 0x10;
    piVar8 = (int *)((int)piVar11 + 2);
    *(short *)piVar11 = (short)((int)(short)*piVar11 * (int)(short)((uint)iVar15 >> 0x10) >> 0xf);
    piVar11 = piVar8;
  } while (&local_3c != piVar8);
  if (0 < iVar1) {
    iVar3 = 0;
    psVar5 = param_2;
    iVar15 = 0;
    iVar12 = 0;
    iVar13 = 0;
    iVar14 = 0;
    do {
      iVar9 = iVar12;
      iVar7 = iVar15;
      iVar12 = iVar3;
      sVar6 = *psVar5;
      psVar16 = psVar5 + 1;
      *psVar5 = (short)((int)(short)((uint)(local_3e * 0xcccc) >> 0x10) * (int)(short)iVar13 +
                        (int)(short)(local_3e + (short)(local_40 * 0x6666 >> 0xf)) *
                        (int)(short)iVar9 +
                        (int)(short)(local_40 + (short)(local_44._2_2_ * 0x6666 >> 0xf)) *
                        (int)(short)iVar12 +
                        (int)(short)(local_44._2_2_ + (short)((short)local_44 * 0x6666 >> 0xf)) *
                        (int)(short)iVar14 +
                        (int)(short)((short)local_44 + 0xccd) * (int)(short)iVar7 + sVar6 * 0x1000 +
                        0x800 >> 0xc);
      iVar3 = iVar14;
      psVar5 = psVar16;
      iVar15 = (int)sVar6;
      iVar13 = iVar9;
      iVar14 = iVar7;
    } while (param_2 + iVar1 != psVar16);
  }
  return;
}
