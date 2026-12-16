// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0001390c、FUN_00083df4、FUN_000a49ac、FUN_00083d10，操作全局量 LAB_0001438e、LAB_0001423a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013ff0
// 地址：0x13ff0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000142dc) */
/* WARNING: Removing unreachable block (ram,0x000142e2) */

void FUN_00013ff0(int param_1,undefined4 param_2,int param_3,uint *param_4,uint *param_5,
                 undefined4 param_6,int param_7,int param_8)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  short *psVar15;
  int *piVar16;
  uint *puVar17;
  ushort *puVar18;
  byte *pbVar19;
  uint *puVar20;
  bool bVar21;
  int local_b0;
  int local_ac [16];
  uint uStack_6c;
  uint local_68 [17];

  iVar10 = *(int *)(param_3 + 0x50c);
  uVar6 = *(uint *)(param_3 + 0x52c);
  local_b0 = 1;
  if ((*(int *)(param_1 + 0x18) != 0) &&
     (uVar11 = *param_4, *param_4 = uVar11 + 1, *(uint *)(param_1 + 0x18) < uVar11 + 1)) {
    FUN_0001390c(param_4);
  }
  if (*(char *)(param_1 + 0x28) != '\x01') {
    FUN_00083df4(param_2,param_6);
    if (param_5 == (uint *)0x0) {
      return;
    }
    uVar6 = *param_5;
    if (0x20 < uVar6) {
      return;
    }
    if ((int)(local_b0 - uVar6) < 1) {
      uVar6 = 0x40000000 >> (uVar6 - local_b0 & 0xff);
    }
    else {
      uVar6 = 0x40000000 << (local_b0 - uVar6 & 0xff);
    }
    *param_5 = uVar6;
    return;
  }
  uVar11 = param_4[1];
  if (*(char *)(param_1 + 0x14) < 0) {
    iVar12 = 0x40000000;
  }
  else {
    iVar12 = FUN_000a49ac(0x80000000,0,
                          ((int)*(char *)(param_1 + 0x14) - (int)*(char *)(param_1 + 0x38)) *
                          0xaaaaaa,3,&local_b0);
  }
  if ((param_5 != (uint *)0x0) && (uVar13 = *param_5, uVar13 < 0x21)) {
    if ((int)(local_b0 - uVar13) < 1) {
      uVar13 = iVar12 >> (uVar13 - local_b0 & 0xff);
    }
    else {
      uVar13 = iVar12 << (local_b0 - uVar13 & 0xff);
    }
    *param_5 = uVar13;
  }
  if (*(char *)(param_1 + 0x1d) == '\0') {
    iVar12 = 0x40000000;
    local_b0 = 1;
  }
  if ((int)uVar11 < 1) {
    iVar12 = ((ushort)param_4[2] + 1) * 4;
    if (param_7 <= iVar12 || param_7 < iVar12) {
      uVar13 = 0;
      if (param_8 != 0) goto LAB_0001438e;
      goto LAB_0001423a;
    }
    if (param_8 != 0) {
LAB_0001438e:
      uVar13 = 0;
LAB_000142e6:
      FUN_00083d10(param_2,param_6,param_4[1],local_ac + 1,uVar13,(int)(short)param_4[10],
                   uVar6 & 0xff,param_4 + 2);
      return;
    }
    uVar13 = 0;
  }
  else {
    piVar16 = local_ac;
    puVar20 = &uStack_6c;
    pbVar19 = (byte *)((int)param_4 + 0x29);
    puVar17 = puVar20;
    piVar5 = piVar16;
    do {
      cVar1 = *(char *)(param_1 + 0x15);
      iVar4 = 0x40000000;
      puVar17 = puVar17 + 1;
      *puVar17 = 1;
      pbVar19 = pbVar19 + 1;
      bVar2 = *pbVar19;
      uVar13 = (uint)bVar2;
      cVar3 = *(char *)((int)param_4 + 0x3a);
      piVar5 = piVar5 + 1;
      *piVar5 = 0x40000000;
      if ((cVar1 == '\x01') && (cVar3 == '\x02')) {
        if (uVar13 == 0x7f) {
          uVar14 = 1;
        }
        else {
          iVar4 = FUN_000a4a08(0x7a382752,0,uVar13 & 0xf,piVar16);
          uVar14 = (8 - ((int)uVar13 >> 4)) + local_ac[0];
          iVar4 = (int)((ulonglong)((longlong)iVar4 * 0x7ffcfb6b) >> 0x20) << 1;
        }
      }
      else {
        uVar14 = 1;
        iVar4 = 0x40000000;
        if (cVar3 == '\x01') {
          if ((bVar2 & 0x7f) == 0) {
            iVar4 = 0x40000000;
          }
          else {
            if ((int)(uVar13 << 0x18) < 0) {
              iVar4 = -*(int *)(param_1 + 0xc);
            }
            else {
              iVar4 = *(int *)(param_1 + 0x10);
            }
            iVar4 = FUN_000a4858((uVar13 & 0x7f) *
                                 (int)((ulonglong)((longlong)iVar4 * 0xaaaaab) >> 0x20) * 2,4,
                                 puVar17);
            uVar14 = *puVar17;
          }
        }
      }
      *puVar17 = uVar14 + local_b0;
      *piVar5 = (int)((ulonglong)((longlong)iVar4 * (longlong)iVar12) >> 0x20) << 1;
    } while (pbVar19 != (byte *)((int)param_4 + uVar11 + 0x29));
    uVar13 = 0;
    iVar12 = 0;
    piVar5 = piVar16;
    puVar17 = puVar20;
    do {
      piVar5 = piVar5 + 1;
      puVar17 = puVar17 + 1;
      if (iVar12 < *piVar5) {
        iVar12 = *piVar5;
      }
      if ((int)uVar13 < (int)*puVar17) {
        uVar13 = *puVar17;
      }
    } while (piVar16 + uVar11 != piVar5);
    uVar7 = LZCOUNT(iVar12) - 1;
    iVar12 = (*(ushort *)((int)param_4 + (uVar11 + 3) * 2) + 1) * 4;
    bVar21 = iVar12 == param_7;
    uVar14 = iVar12 - param_7;
    if (iVar12 >= param_7) {
      bVar21 = uVar7 == 0;
      uVar14 = uVar7;
    }
    if (!bVar21 && (int)uVar14 < 0 == (iVar12 < param_7 && SBORROW4(iVar12,param_7))) {
      piVar5 = piVar16 + uVar11;
      if ((int)uVar13 <= (int)uVar7) {
        uVar7 = uVar13;
      }
      uVar13 = uVar13 - uVar7;
      puVar17 = puVar20;
      do {
        piVar16 = piVar16 + 1;
        puVar17 = puVar17 + 1;
        uVar14 = *puVar17;
        *piVar16 = *piVar16 << (uVar7 & 0xff);
        *puVar17 = uVar14 - uVar7;
      } while (piVar5 != piVar16);
    }
    piVar16 = local_ac + 1;
    bVar21 = false;
    iVar12 = 0;
    piVar5 = piVar16;
    do {
      puVar20 = puVar20 + 1;
      iVar12 = iVar12 + 1;
      if ((int)*puVar20 < (int)uVar13) {
        iVar4 = *piVar5 >> (uVar13 - *puVar20 & 0xff);
        *piVar5 = iVar4;
      }
      else {
        iVar4 = *piVar5;
      }
      if (iVar4 != 0x40000000) {
        bVar21 = true;
      }
      piVar5 = piVar5 + 1;
    } while (iVar12 < (int)uVar11);
    if (uVar13 == 1) {
      if (param_8 != 0) goto LAB_000142e6;
      if (!bVar21) {
        sVar9 = 0;
        goto LAB_00014262;
      }
    }
    else if (param_8 != 0) goto LAB_000142e6;
    puVar18 = (ushort *)((int)param_4 + 6);
    iVar4 = 0;
    iVar12 = 0;
    do {
      puVar18 = puVar18 + 1;
      param_8 = (*puVar18 + 1) * 4;
      if (param_7 <= param_8) {
        param_8 = param_7;
      }
      if (iVar12 < param_8) {
        piVar5 = (int *)(iVar10 + iVar12 * 4);
        do {
          piVar8 = piVar5 + 1;
          *piVar5 = (int)((ulonglong)((longlong)*piVar5 * (longlong)*piVar16) >> 0x20) << 1;
          piVar5 = piVar8;
        } while ((int *)(iVar10 + param_8 * 4) != piVar8);
      }
      iVar4 = iVar4 + 1;
      piVar16 = piVar16 + 1;
      iVar12 = param_8;
    } while (iVar4 < (int)uVar11);
LAB_0001423a:
    if ((0 < (int)uVar13) && (param_8 < param_7)) {
      piVar16 = (int *)(iVar10 + param_8 * 4);
      do {
        piVar5 = piVar16 + 1;
        *piVar16 = *piVar16 >> (uVar13 & 0xff);
        piVar16 = piVar5;
      } while ((int *)(iVar10 + param_7 * 4) != piVar5);
    }
  }
  sVar9 = (short)uVar13;
LAB_00014262:
  *(short *)(param_3 + 0x510) = *(short *)(param_3 + 0x510) + sVar9;
  if (uVar6 != 2) {
    return;
  }
  psVar15 = (short *)(param_3 + 0x510);
  do {
    psVar15 = psVar15 + 1;
    *psVar15 = *psVar15 + sVar9;
  } while (psVar15 != (short *)(param_3 + 0x51e));
  return;
}
