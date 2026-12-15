// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8，操作全局量 LAB_00014aa8、LAB_00014b92，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001499c
// 地址：0x1499c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_0001499c(uint *param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  ushort uVar9;
  byte *pbVar10;
  char cVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  ushort *puVar15;
  short *psVar16;
  ushort uVar17;
  char *pcVar19;
  char *pcVar18;
  uint uVar20;
  int iVar21;
  short *local_44;
  int local_38;

  iVar6 = *(int *)(param_2 + 0x540);
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(iVar6 + 0x872);
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(iVar6 + 0x874);
  iVar6 = *(int *)(param_2 + 0x540);
  uVar7 = *(uint *)(param_2 + 0x50c);
  param_1[2] = 0;
  param_1[7] = iVar6 + 0x772;
  param_1[1] = uVar7;
  param_1[4] = iVar6 + 0x572;
  cVar11 = *(char *)(iVar6 + 0x875);
  *param_1 = 0;
  iVar6 = param_4[9];
  *(short *)((int)param_1 + 0xe) = (short)cVar11;
  param_1[0x7c9] = uVar7;
  if (iVar6 == 0) {
    FUN_0009a184(param_4 + 2,param_4[1]);
    iVar6 = param_4[9];
LAB_00014aa8:
    *param_4 = 0;
    param_4[1] = 0;
    if (iVar6 == 0) {
      FUN_0009a184(param_4 + 2,0);
    }
  }
  else if (param_4[1] != 0) {
    FUN_00099f5c(param_4 + 2,*param_4);
    iVar6 = param_4[9];
    goto LAB_00014aa8;
  }
  uVar17 = 0;
  *param_4 = 0;
  param_4[1] = 0;
  uVar7 = FUN_0009a1c8(param_4 + 2);
  iVar6 = *(int *)(param_2 + 0x52c);
  param_1[5] = uVar7;
  if (iVar6 == 2) {
    iVar6 = *(int *)(param_2 + 0x540);
    local_44 = *(short **)(param_3 + 4);
    bVar1 = *(byte *)(iVar6 + 0x200);
    uVar20 = (uint)bVar1;
    puVar15 = (ushort *)param_1[4];
    bVar2 = *(byte *)(param_2 + 0x528);
    uVar7 = (uint)(char)bVar1;
    pbVar14 = (byte *)param_1[7] + 1;
    *(byte *)param_1[7] = bVar1;
    bVar1 = *(byte *)(param_2 + 0x530);
    if (bVar1 == 0) {
      iVar6 = 1;
      uVar9 = 0;
      uVar17 = 0;
    }
    else {
      uVar9 = 0;
      local_38 = 0;
      uVar5 = uVar7;
      do {
        psVar16 = local_44 + 1;
        sVar4 = *local_44;
        local_44 = local_44 + 1;
        for (iVar13 = ((int)*psVar16 - (int)sVar4) * 0x400000 >> 0x18; iVar13 != 0;
            iVar13 = (int)(char)((char)iVar13 + -1)) {
          if ('\0' < (char)bVar2) {
            iVar21 = iVar6 + local_38;
            pcVar19 = (char *)(param_2 + 0x520);
            do {
              pcVar18 = pcVar19 + 1;
              for (cVar11 = *pcVar19; cVar11 != '\0'; cVar11 = cVar11 + -1) {
                while( true ) {
                  bVar3 = *(byte *)(iVar21 + 0x200);
                  uVar5 = (uint)(char)bVar3;
                  if (uVar5 != uVar7) break;
                  cVar11 = cVar11 + -1;
                  uVar9 = uVar9 + 4;
                  if (cVar11 == '\0') goto LAB_00014b92;
                }
                uVar17 = uVar17 + 1;
                if (0x1f < bVar3 || uVar5 == 0xc) {
                  uVar7 = *param_1 | 0x10;
                  *param_1 = uVar7;
                  if (uVar9 < 0x401) {
                    return uVar7;
                  }
LAB_00014c30:
                  *param_1 = uVar7 | 0x20;
                  return uVar7 | 0x20;
                }
                uVar7 = *param_1;
                if (0x400 < uVar9) goto LAB_00014c30;
                if (uVar7 != 0) {
                  return uVar7;
                }
                *pbVar14 = bVar3;
                *puVar15 = uVar9;
                uVar7 = uVar5;
                puVar15 = puVar15 + 1;
                pbVar14 = pbVar14 + 1;
                uVar9 = 4;
              }
LAB_00014b92:
              iVar21 = iVar21 + 0x10;
              pcVar19 = pcVar18;
            } while ((char *)(param_2 + 0x521 + (bVar2 - 1 & 0xff)) != pcVar18);
          }
        }
        local_38 = local_38 + 1;
      } while ((short)local_38 < (short)(ushort)bVar1);
      uVar20 = uVar5 & 0xff;
      iVar6 = (int)(short)(uVar17 + 1);
      uVar7 = uVar5;
    }
    uVar5 = *param_1;
    if (0x1f < uVar20 || uVar7 == 0xc) {
      uVar5 = uVar5 | 0x10;
      *param_1 = uVar5;
    }
    if (0x400 < uVar9) {
      uVar5 = uVar5 | 0x20;
      *param_1 = uVar5;
    }
    if (uVar17 < 0x200) {
      if ((int)(char)param_1[6] <= (int)(short)param_1[3]) {
        if (uVar5 != 0) {
          return uVar5;
        }
        *pbVar14 = (byte)uVar20;
        *puVar15 = uVar9;
        pbVar14 = (byte *)param_1[7];
        *(short *)((int)param_1 + 0xe) = (short)iVar6;
        if (0 < iVar6) goto LAB_00014a78;
        goto LAB_00014a92;
      }
    }
    else {
      uVar5 = uVar5 | 0x80;
      *param_1 = uVar5;
      if ((int)(char)param_1[6] <= (int)(short)param_1[3]) {
        return uVar5;
      }
    }
    uVar5 = uVar5 | 0x100;
    *param_1 = uVar5;
  }
  else {
    iVar6 = (int)*(short *)((int)param_1 + 0xe);
    uVar7 = *param_1;
    if ((int)(short)param_1[3] < (int)(char)param_1[6]) {
      uVar7 = uVar7 | 0x100;
    }
    pbVar14 = (byte *)param_1[7];
    if ((int)(short)param_1[3] < (int)(char)param_1[6]) {
      *param_1 = uVar7;
    }
    if (0x3f < (iVar6 - 1U & 0xffff)) {
      *param_1 = uVar7 | 0x40;
      return uVar7 | 0x40;
    }
    pbVar8 = pbVar14;
    psVar16 = (short *)param_1[4];
    do {
      pbVar10 = pbVar8 + 1;
      if (0x1f < *pbVar8 || *pbVar8 == 0xc) {
        uVar7 = uVar7 | 4;
        *param_1 = uVar7;
      }
      if (0x3ff < (int)*psVar16 - 1U) {
        uVar7 = uVar7 | 8;
        *param_1 = uVar7;
      }
      pbVar8 = pbVar10;
      psVar16 = psVar16 + 1;
    } while (pbVar14 + iVar6 != pbVar10);
    if (uVar7 != 0) {
      return uVar7;
    }
LAB_00014a78:
    pbVar8 = pbVar14 + -1;
    do {
      pbVar10 = pbVar8 + 1;
      pbVar12 = pbVar8 + (2 - (int)pbVar14);
      if (*pbVar10 - 0xd < 3) {
        *pbVar10 = 0;
      }
      pbVar8 = pbVar10;
    } while ((int)pbVar12 < iVar6);
LAB_00014a92:
    uVar5 = *param_1;
  }
  return uVar5;
}
