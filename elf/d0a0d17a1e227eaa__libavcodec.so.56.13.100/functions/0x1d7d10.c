// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d7978，操作全局量 LAB_001d7f0a、LAB_001d8094，根据条件分支处理，包含循环遍历。
// 名称：FUN_001d7d10
// 地址：0x1d7d10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d7d10(ushort *param_1,ushort *param_2,uint param_3,uint param_4,int param_5,int *param_6
                 ,int param_7,int param_8,int param_9,char *param_10,char *param_11,char *param_12)

{
  ushort uVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  param_3 = param_3 >> 1;
  param_4 = param_4 >> 1;
  iVar14 = param_9 * 10 + 0x70;
  iVar15 = *(int *)(param_5 + param_9 * 4 + 100);
  iVar12 = param_8;
  if (iVar15 == 1) {
    iVar8 = 0;
    local_2c = 1;
LAB_001d7f0a:
    if (param_6[1] == 0) {
      if (param_6[3] == 0) {
        iVar14 = 1;
        iVar16 = 0;
      }
      else {
        iVar12 = param_8 + -1;
        sVar2 = *(short *)(param_5 + iVar14);
        iVar16 = 0;
        if (iVar8 < param_7) {
          iVar14 = 1;
          goto LAB_001d8094;
        }
        iVar14 = 1;
      }
    }
    else {
      sVar2 = *(short *)(param_5 + iVar14);
      if (iVar8 < param_7) {
        puVar10 = param_1 + iVar8;
        puVar13 = param_2 + iVar8;
        do {
          while( true ) {
            puVar9 = puVar13 + 1;
            uVar11 = (uint)*puVar13 + (int)sVar2;
            puVar13 = puVar9;
            if ((uVar11 & 0xfffffe00) == 0) break;
            *puVar10 = (ushort)((int)-uVar11 >> 0x1f) & 0x1ff;
            puVar10 = puVar10 + 1;
            if (param_2 + param_7 == puVar9) {
              if (param_6[3] != 0) goto LAB_001d7f5e;
              goto LAB_001d80dc;
            }
          }
          *puVar10 = (ushort)uVar11;
          puVar10 = puVar10 + 1;
        } while (param_2 + param_7 != puVar9);
        if (param_6[3] == 0) goto LAB_001d80dc;
LAB_001d7f5e:
        iVar16 = 1;
        sVar2 = *(short *)(param_5 + iVar14);
        iVar14 = 2;
LAB_001d8094:
        iVar12 = param_8 + -1;
        puVar10 = param_2 + iVar12 * param_4 + iVar8 + 0x7fffffff;
        puVar13 = param_1 + iVar12 * param_3 + iVar8 + 0x7fffffff;
        iVar17 = iVar8;
        do {
          while( true ) {
            puVar10 = puVar10 + 1;
            iVar17 = iVar17 + 1;
            uVar11 = (uint)*puVar10 + (int)sVar2;
            if ((uVar11 & 0xfffffe00) == 0) break;
            puVar13 = puVar13 + 1;
            *puVar13 = (ushort)((int)-uVar11 >> 0x1f) & 0x1ff;
            if (param_7 <= iVar17) {
              goto LAB_001d7f98;
            }
          }
          puVar13 = puVar13 + 1;
          *puVar13 = (ushort)uVar11;
        } while (iVar17 < param_7);
      }
      else if (param_6[3] == 0) {
LAB_001d80dc:
        iVar16 = 1;
        iVar14 = 2;
      }
      else {
        iVar14 = 2;
        iVar16 = 1;
        iVar12 = param_8 + -1;
      }
    }
LAB_001d7f98:
    FUN_001d7978(param_1,param_2,param_3,param_4,param_5,param_7,iVar12,param_9,iVar8,iVar16);
    bVar4 = iVar15 == 2;
    iVar17 = iVar16;
    if (*param_12 == '\0' && bVar4) {
      bVar5 = true;
      if ((*param_6 != 0) || (param_6[1] != 0)) goto LAB_001d7de0;
      local_30 = local_2c;
      bVar3 = false;
      iVar16 = iVar14;
      goto LAB_001d7dee;
    }
    bVar3 = iVar15 == 3;
    bVar6 = param_12[1] == '\0' && bVar3;
    local_30 = iVar8;
    if (((param_12[1] != '\0' || !bVar3) || (bVar3 = bVar6, param_6[1] != 0)) || (param_6[2] != 0))
    {
      bVar5 = bVar4;
      goto LAB_001d7dee;
    }
    local_34 = 1;
LAB_001d7e02:
    bVar3 = bVar6;
    if (param_12[3] != '\0') {
      bVar3 = false;
    }
    if ((!bVar3) || (bVar6 = bVar3, *param_6 != 0)) {
      bVar3 = bVar6;
      local_38 = 0;
      goto LAB_001d7e14;
    }
    local_38 = 0;
    if (param_6[3] != 0) goto LAB_001d7e14;
    iVar8 = iVar12 + -1;
    if (*param_10 != '\0') goto LAB_001d7e28;
LAB_001d8126:
    if (param_10[1] == '\0' || iVar15 == 1) {
      if (*param_11 != '\0') goto LAB_001d7eaa;
LAB_001d8140:
      if (param_11[1] != '\0' && iVar15 != 0) goto LAB_001d81a2;
      goto LAB_001d814e;
    }
LAB_001d7e64:
    if (iVar14 < iVar12 - local_38) {
      puVar10 = param_2 + iVar14 * param_4 + param_7;
      puVar13 = param_1 + iVar14 * param_3 + param_7;
      do {
        puVar9 = puVar10 + -1;
        iVar14 = iVar14 + 1;
        puVar10 = puVar10 + param_4;
        puVar13[-1] = *puVar9;
        puVar13 = puVar13 + param_3;
      } while (iVar14 != iVar12 - local_38);
    }
LAB_001d7ea0:
    if (*param_11 == '\0') goto LAB_001d8140;
LAB_001d7eaa:
    if (iVar15 != 0) goto LAB_001d8174;
LAB_001d7eb2:
    bVar6 = bVar3;
    if (param_12[1] == '\0') {
      bVar6 = false;
    }
    bVar5 = bVar4;
    if (bVar6) {
      param_1[param_7 + 0x7fffffff] = param_2[param_7 + 0x7fffffff];
      bVar3 = true;
      goto LAB_001d7ed6;
    }
  }
  else {
    if (*param_6 == 0) {
      if (param_6[2] == 0) {
        local_2c = 1;
        iVar8 = 0;
      }
      else {
        sVar2 = *(short *)(param_5 + iVar14);
        iVar8 = 0;
        if (0 < param_8) {
          iVar17 = param_4 << 1;
          local_2c = 1;
          iVar16 = param_3 << 1;
          goto LAB_001d8026;
        }
        local_2c = 1;
        param_7 = param_7 + -1;
      }
    }
    else {
      sVar2 = *(short *)(param_5 + iVar14);
      if (param_8 < 1) {
        if (param_6[2] != 0) {
          param_7 = param_7 + -1;
        }
      }
      else {
        iVar16 = param_3 * 2;
        iVar17 = param_4 * 2;
        iVar8 = 0;
        puVar10 = param_1;
        puVar13 = param_2;
        do {
          while( true ) {
            iVar8 = iVar8 + 1;
            uVar11 = (uint)*puVar13 + (int)sVar2;
            if ((uVar11 & 0xfffffe00) == 0) break;
            puVar13 = puVar13 + param_4;
            *puVar10 = (ushort)((int)-uVar11 >> 0x1f) & 0x1ff;
            puVar10 = puVar10 + param_3;
            if (iVar8 == param_8) {
              if (param_6[2] != 0) goto LAB_001d7d92;
              goto LAB_001d806a;
            }
          }
          *puVar10 = (ushort)uVar11;
          puVar13 = puVar13 + param_4;
          puVar10 = puVar10 + param_3;
        } while (param_8 != iVar8);
        if (param_6[2] != 0) {
LAB_001d7d92:
          iVar8 = 1;
          sVar2 = *(short *)(param_5 + iVar14);
          local_2c = 2;
LAB_001d8026:
          param_7 = param_7 + -1;
          iVar7 = 0;
          puVar13 = param_2 + param_7;
          puVar10 = param_1 + param_7;
          do {
            while( true ) {
              iVar7 = iVar7 + 1;
              uVar11 = (uint)*puVar13 + (int)sVar2;
              if ((uVar11 & 0xfffffe00) == 0) break;
              puVar13 = (ushort *)((int)puVar13 + iVar17);
              *puVar10 = (ushort)((int)-uVar11 >> 0x1f) & 0x1ff;
              puVar10 = (ushort *)((int)puVar10 + iVar16);
              if (param_8 <= iVar7) goto LAB_001d7db4;
            }
            *puVar10 = (ushort)uVar11;
            puVar13 = (ushort *)((int)puVar13 + iVar17);
            puVar10 = (ushort *)((int)puVar10 + iVar16);
          } while (iVar7 < param_8);
          goto LAB_001d7db4;
        }
      }
LAB_001d806a:
      iVar8 = 1;
      local_2c = 2;
    }
LAB_001d7db4:
    if (iVar15 != 0) goto LAB_001d7f0a;
    FUN_001d7978(param_1,param_2,param_3,param_4,param_5,param_7,param_8,param_9,iVar8,0);
    iVar16 = 0;
    bVar5 = false;
LAB_001d7de0:
    bVar3 = iVar15 == 3;
    iVar17 = iVar16;
    local_30 = iVar8;
LAB_001d7dee:
    iVar14 = iVar17;
    bVar4 = bVar5;
    if (param_12[2] != '\0') {
      bVar4 = false;
    }
    bVar6 = bVar3;
    if (!bVar4) {
      local_34 = 0;
      bVar4 = bVar5;
      goto LAB_001d7e02;
    }
    if ((param_6[2] != 0) || (local_34 = 0, param_6[3] != 0)) {
      local_34 = 0;
      goto LAB_001d7e02;
    }
    local_38 = 1;
LAB_001d7e14:
    local_2c = iVar8;
    if (*param_10 == '\0') goto LAB_001d8126;
    if (iVar15 != 1) {
      iVar8 = iVar12;
LAB_001d7e28:
      if (iVar16 < iVar8) {
        puVar10 = param_2 + iVar16 * param_4;
        puVar13 = param_1 + iVar16 * param_3;
        do {
          uVar1 = *puVar10;
          iVar16 = iVar16 + 1;
          puVar10 = puVar10 + param_4;
          *puVar13 = uVar1;
          puVar13 = puVar13 + param_3;
        } while (iVar16 != iVar8);
      }
      if (param_10[1] != '\0') goto LAB_001d7e64;
      goto LAB_001d7ea0;
    }
    if (*param_11 == '\0') goto LAB_001d8140;
LAB_001d8174:
    if (local_30 < param_7 - local_34) {
      puVar10 = param_1 + local_30;
      puVar13 = param_2 + local_30;
      do {
        puVar9 = puVar13 + 1;
        *puVar10 = *puVar13;
        puVar10 = puVar10 + 1;
        puVar13 = puVar9;
      } while (puVar9 != param_2 + (param_7 - local_34));
    }
    if (param_11[1] != '\0') {
LAB_001d81a2:
      if (local_2c < param_7 - local_38) {
        iVar14 = param_4 * (iVar12 + -1);
        puVar10 = param_2 + local_2c + iVar14 + 0x7fffffff;
        puVar13 = param_1 + param_3 * (iVar12 + -1) + local_2c + 0x7fffffff;
        do {
          puVar10 = puVar10 + 1;
          puVar13 = puVar13 + 1;
          *puVar13 = *puVar10;
        } while (param_2 + (param_7 - local_38) + iVar14 + -1 != puVar10);
      }
    }
LAB_001d814e:
    bVar5 = bVar4;
    if (*param_12 == '\0') {
      bVar5 = false;
    }
    if (!bVar5) goto LAB_001d7eb2;
    *param_1 = *param_2;
  }
  if (param_12[2] == '\0') {
    bVar5 = false;
  }
  if (bVar5) {
    param_1[param_3 * (iVar12 + -1) + param_7 + 0x7fffffff] =
         param_2[param_4 * (iVar12 + -1) + param_7 + 0x7fffffff];
    return;
  }
LAB_001d7ed6:
  if (param_12[3] == '\0') {
    bVar3 = false;
  }
  if (!bVar3) {
    return;
  }
  param_1[param_3 * (iVar12 + -1)] = param_2[param_4 * (iVar12 + -1)];
  return;
}
