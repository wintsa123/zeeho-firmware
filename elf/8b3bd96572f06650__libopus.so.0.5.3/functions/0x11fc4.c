// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00011948、SBORROW4、FUN_0001e6d0、memset、FUN_0001e608，操作全局量 LAB_000120d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011fc4
// 地址：0x11fc4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

uint FUN_00011fc4(int *param_1,short *param_2,uint param_3,uint param_4,uint param_5,short *param_6,
                 int param_7,short param_8,uint param_9)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  short sVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  uint local_54;
  short *local_48;
  uint local_44;
  undefined1 auStack_40 [4];
  short local_3c;
  short local_38;
  uint local_34;
  uint uStack_30;
  int local_2c;

  iVar8 = param_1[1];
  iVar11 = *(int *)(iVar8 + 0x5c);
  iVar8 = (int)*(short *)(*(int *)(iVar8 + 0x58) +
                         (param_7 * *(int *)(iVar8 + 8) + *(int *)(iVar8 + 8) + param_1[2]) * 2);
  iVar14 = iVar11 + iVar8;
  uVar9 = (uint)*(byte *)(iVar11 + iVar8);
  local_44 = param_4;
  if ((param_7 != -1) && (2 < (int)param_3 && (int)(*(byte *)(iVar14 + uVar9) + 0xc) < (int)param_4)
     ) {
    iVar11 = (int)param_2 + (param_3 & 0xfffffffe);
    param_7 = param_7 + -1;
    iVar8 = (int)param_3 >> 1;
    if (param_5 == 1) {
      param_9 = param_9 & 1 | param_9 << 1;
      FUN_00011948(param_1,auStack_40,param_2,iVar11,iVar8,&local_44,1,1,param_7,0,&param_9);
      local_54 = uStack_30;
      uVar9 = 1;
      sVar4 = local_3c;
      sVar1 = local_38;
    }
    else {
      uVar9 = (int)(param_5 + 1) >> 1;
      FUN_00011948(param_1,auStack_40,param_2,iVar11,iVar8,&local_44,uVar9,param_5,param_7,0,
                   &param_9);
      local_54 = uStack_30;
      sVar4 = local_3c;
      sVar1 = local_38;
      if ((1 < (int)param_5) && ((uStack_30 & 0x3fff) != 0)) {
        if ((int)uStack_30 < 0x2001) {
          local_34 = local_34 + ((iVar8 << 3) >> (5U - param_7 & 0xff));
          local_34 = local_34 & (int)local_34 >> 0x1f;
        }
        else {
          local_34 = local_34 - ((int)local_34 >> (4U - param_7 & 0xff));
        }
      }
    }
    iVar14 = param_1[7] - local_2c;
    param_1[7] = iVar14;
    uVar5 = (int)(local_44 - local_34) / 2;
    if ((int)local_44 <= (int)uVar5) {
      uVar5 = local_44;
    }
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    iVar10 = local_44 - uVar5;
    if (param_6 == (short *)0x0) {
      local_48 = param_6;
    }
    else {
      local_48 = (short *)((param_3 & 0xfffffffe) + (int)param_6);
    }
    if ((int)uVar5 < iVar10) {
      iVar13 = FUN_00011fc4(param_1,iVar11,iVar8,iVar10,uVar9,local_48,param_7,
                            ((int)param_8 * (int)sVar1 + 0x4000) * 2 >> 0x10,
                            (int)param_9 >> (uVar9 & 0xff));
      iVar10 = iVar10 - (iVar14 - param_1[7]);
      bVar15 = SBORROW4(local_54,0x4000);
      iVar11 = local_54 - 0x4000;
      if (local_54 != 0x4000) {
        bVar15 = SBORROW4(iVar10,0x18);
        iVar11 = iVar10 + -0x18;
      }
      if ((local_54 != 0x4000 && iVar10 != 0x18) && iVar11 < 0 == bVar15) {
        uVar5 = uVar5 + iVar10 + -0x18;
      }
      uVar9 = FUN_00011fc4(param_1,param_2,iVar8,uVar5,uVar9,param_6,param_7,
                           ((int)param_8 * (int)sVar4 + 0x4000) * 2 >> 0x10,param_9);
      return iVar13 << ((int)param_5 >> 1 & 0xffU) | uVar9;
    }
    uVar2 = FUN_00011fc4(param_1,param_2,iVar8,uVar5,uVar9,param_6,param_7,
                         ((int)param_8 * (int)sVar4 + 0x4000) * 2 >> 0x10,param_9);
    iVar13 = uVar5 - (iVar14 - param_1[7]);
    bVar15 = local_54 != 0;
    iVar14 = 0;
    if (bVar15) {
      iVar14 = iVar13 + -0x18;
    }
    if ((bVar15 && iVar13 != 0x18) && iVar14 < 0 == (bVar15 && SBORROW4(iVar13,0x18))) {
      iVar10 = iVar10 + iVar13 + -0x18;
    }
    iVar8 = FUN_00011fc4(param_1,iVar11,iVar8,iVar10,uVar9,local_48,param_7,
                         ((int)param_8 * (int)sVar1 + 0x4000) * 2 >> 0x10,
                         (int)param_9 >> (uVar9 & 0xff));
    return iVar8 << ((int)param_5 >> 1 & 0xffU) | uVar2;
  }
  iVar13 = param_4 - 1;
  iVar10 = 6;
  uVar5 = 0;
  do {
    uVar2 = (int)(uVar5 + uVar9 + 1) >> 1;
    if ((int)(uint)*(byte *)(iVar14 + uVar2) < iVar13) {
      uVar5 = uVar2;
    }
    else {
      uVar9 = uVar2;
    }
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if (uVar5 == 0) {
    if ((int)((uint)*(byte *)(iVar14 + uVar9) - iVar13) < (int)param_4) goto joined_r0x000120d0;
LAB_000120d2:
    uVar9 = 0;
    if (*param_1 == 0) {
      uVar5 = (1 << (param_5 & 0xff)) - 1;
      param_9 = param_9 & uVar5;
      if (param_9 != 0) {
        if (param_6 == (short *)0x0) {
          if (0 < (int)param_3) {
            iVar8 = param_1[9];
            psVar3 = param_2;
            do {
              iVar8 = iVar8 * 0x19660d + 0x3c6ef35f;
              psVar6 = psVar3 + 1;
              *psVar3 = (short)(iVar8 >> 0x14);
              psVar3 = psVar6;
            } while (psVar6 != param_2 + param_3);
            param_1[9] = iVar8;
          }
        }
        else {
          if (0 < (int)param_3) {
            uVar9 = param_1[9];
            psVar3 = param_2 + -1;
            psVar6 = param_6;
            do {
              uVar9 = uVar9 * 0x19660d + 0x3c6ef35f;
              psVar7 = psVar6 + 1;
              if ((uVar9 & 0x8000) == 0) {
                sVar4 = -4;
              }
              else {
                sVar4 = 4;
              }
              psVar3 = psVar3 + 1;
              *psVar3 = sVar4 + *psVar6;
              psVar6 = psVar7;
            } while (param_6 + param_3 != psVar7);
            param_1[9] = uVar9;
          }
          uVar5 = param_9;
        }
        FUN_0001e6d0(param_2,param_3,(int)param_8,param_1[10]);
        return uVar5;
      }
      memset(param_2,0,param_3 << 1);
    }
  }
  else {
    if ((int)((uint)*(byte *)(iVar14 + uVar9) - iVar13) <
        (int)(iVar13 - (uint)*(byte *)(iVar14 + uVar5))) {
joined_r0x000120d0:
      uVar5 = uVar9;
      if (uVar9 == 0) goto LAB_000120d2;
    }
    iVar14 = *(byte *)(iVar14 + uVar5) + 1;
    iVar10 = param_1[7] - iVar14;
    param_1[7] = iVar10;
    if (iVar10 < 0) {
      pbVar12 = (byte *)(iVar11 + iVar8 + uVar5);
      do {
        uVar5 = uVar5 - 1;
        iVar10 = iVar10 + iVar14;
        param_1[7] = iVar10;
        if (uVar5 == 0) goto LAB_000120d2;
        pbVar12 = pbVar12 + -1;
        iVar14 = *pbVar12 + 1;
        iVar10 = iVar10 - iVar14;
        param_1[7] = iVar10;
      } while (iVar10 < 0);
    }
    if (7 < (int)uVar5) {
      uVar5 = (uVar5 & 7) + 8 << (((int)uVar5 >> 3) - 1U & 0xff);
    }
    if (*param_1 == 0) {
      uVar9 = FUN_0001e608(param_2,param_3,uVar5,param_1[4],param_5,param_1[6],(int)param_8);
      return uVar9;
    }
    uVar9 = FUN_0001e3b4(param_2,param_3,uVar5,param_1[4],param_5,param_1[6]);
  }
  return uVar9;
}
