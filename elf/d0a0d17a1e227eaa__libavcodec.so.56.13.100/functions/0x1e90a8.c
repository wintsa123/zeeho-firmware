// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_001e9404、LAB_001e957e，根据条件分支处理，包含循环遍历。
// 名称：FUN_001e90a8
// 地址：0x1e90a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e90a8(ushort *param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int local_b8;
  int local_98;
  int local_88;

  uVar16 = param_2 >> 1;
  uVar22 = param_3 >> 1;
  iVar20 = (param_3 & 0xfffffffe) + uVar22;
  iVar18 = uVar16 * -3 + iVar20;
  uVar7 = param_3 & 0xfffffffe;
  param_4 = param_4 * 0x10;
  iVar24 = iVar18 + uVar16;
  iVar30 = iVar24 + uVar16;
  iVar13 = uVar16 * 3 + iVar30;
  param_2 = param_2 & 0xfffffffe;
  iVar8 = param_4 + (param_4 >> 1) >> 3;
  local_98 = 0;
  do {
    uVar31 = (uint)param_1[uVar16 * -2];
    uVar2 = (uint)param_1[uVar16 * 2];
    uVar29 = (uint)*(ushort *)((int)param_1 + param_2);
    uVar28 = (uint)*param_1;
    iVar3 = uVar2 + uVar29 * -2 + uVar28;
    uVar23 = (uint)param_1[uVar22 * 3];
    uVar14 = (uint)param_1[uVar16 * -3];
    iVar9 = (uint)param_1[iVar13] + (uint)param_1[iVar13 - uVar16] * -2 + uVar23;
    uVar15 = (uint)param_1[-uVar16];
    uVar19 = (uint)param_1[iVar30];
    iVar17 = uVar14 + uVar31 * -2 + uVar15;
    iVar6 = (uint)param_1[iVar18] + (uint)param_1[iVar24] * -2 + uVar19;
    if (iVar17 < 0) {
      iVar17 = -iVar17;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (iVar17 + iVar3 + iVar6 + iVar9 < param_4) {
      uVar4 = (uint)param_1[uVar16 * -4];
      iVar21 = uVar4 - uVar15;
      uVar10 = (uint)param_1[uVar16 * 3];
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar25 = *(int *)(param_5 + local_98 * 4);
      iVar26 = uVar10 - uVar28;
      if (iVar26 < 0) {
        iVar26 = -iVar26;
      }
      uVar11 = (uint)*(byte *)(param_6 + local_98);
      uVar27 = iVar25 * 0x10;
      cVar1 = *(char *)(param_7 + local_98);
      if (param_4 >> 3 <= iVar21 + iVar26) {
LAB_001e9404:
        local_b8 = 4;
        iVar21 = (int)uVar27 >> 1;
        if (iVar6 + iVar17 < iVar8) {
          uVar19 = LZCOUNT(uVar11);
        }
        else {
          uVar19 = 0;
        }
        if (iVar6 + iVar17 < iVar8) {
          uVar19 = uVar19 >> 5;
        }
        iVar17 = -iVar21;
        puVar12 = param_1;
        do {
          iVar6 = (uVar29 - uVar31) * -3 + (uVar28 - uVar15) * 9 + 8;
          uVar4 = iVar6 >> 4;
          uVar23 = iVar6 >> 0x1f;
          if ((int)((uVar4 ^ uVar23) - uVar23) < iVar25 * 0xa0) {
            uVar23 = iVar25 * -0x10;
            if ((iVar25 * -0x10 <= (int)uVar4) && (uVar23 = uVar4, (int)uVar27 <= (int)uVar4)) {
              uVar23 = uVar27;
            }
            if (uVar11 == 0) {
              uVar4 = uVar15 + uVar23;
              if ((uVar4 & 0xfffff000) != 0) {
                uVar4 = (int)-uVar4 >> 0x1f & 0xfff;
              }
              puVar12[-uVar16] = (ushort)uVar4;
              if (cVar1 == '\0') goto LAB_001e957e;
              if (uVar19 == 0) goto LAB_001e9538;
LAB_001e94ba:
              iVar6 = (int)((((int)(uVar15 + uVar14 + 1) >> 1) - uVar31) + uVar23) >> 1;
              iVar26 = iVar17;
              if ((-iVar6 == iVar21 || iVar17 < iVar6) && (iVar26 = iVar21, iVar6 <= iVar21)) {
                iVar26 = iVar6;
              }
              uVar31 = uVar31 + iVar26;
              if ((uVar31 & 0xfffff000) != 0) {
                uVar31 = (int)-uVar31 >> 0x1f & 0xfff;
              }
              puVar12[uVar16 * -2] = (ushort)uVar31;
            }
            else {
              if (cVar1 != '\0') goto LAB_001e9538;
LAB_001e957e:
              uVar4 = uVar28 - uVar23;
              if ((uVar4 & 0xfffff000) != 0) {
                uVar4 = (int)(uVar23 - uVar28) >> 0x1f & 0xfff;
              }
              *puVar12 = (ushort)uVar4;
              if (uVar19 != 0) goto LAB_001e94ba;
            }
            if (iVar9 + iVar3 < iVar8 && cVar1 == '\0') {
              iVar6 = (int)((((int)(uVar28 + uVar2 + 1) >> 1) - uVar29) - uVar23) >> 1;
              iVar26 = iVar17;
              if ((-iVar6 == iVar21 || iVar17 < iVar6) && (iVar26 = iVar21, iVar6 <= iVar21)) {
                iVar26 = iVar6;
              }
              uVar29 = uVar29 + iVar26;
              if ((uVar29 & 0xfffff000) != 0) {
                uVar29 = (int)-uVar29 >> 0x1f & 0xfff;
              }
              *(short *)((int)puVar12 + param_2) = (short)uVar29;
            }
          }
LAB_001e9538:
          puVar12 = (ushort *)((int)puVar12 + uVar7);
          local_b8 = local_b8 + -1;
          if (local_b8 == 0) goto LAB_001e9566;
          uVar28 = (uint)*puVar12;
          uVar14 = (uint)puVar12[uVar16 * -3];
          uVar29 = (uint)*(ushort *)(param_2 + (int)puVar12);
          uVar31 = (uint)puVar12[uVar16 * -2];
          uVar2 = (uint)puVar12[uVar16 * 2];
          uVar15 = (uint)puVar12[-uVar16];
        } while( true );
      }
      iVar21 = uVar15 - uVar28;
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar26 = iVar25 * 0x50 >> 1;
      if (iVar26 <= iVar21) goto LAB_001e9404;
      iVar21 = param_1[iVar20 + uVar16 * -4] - uVar19;
      iVar5 = param_1[(uVar16 + uVar22) * 3] - uVar23;
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (param_4 >> 3 <= iVar21 + iVar5) goto LAB_001e9404;
      iVar21 = uVar19 - uVar23;
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      if (((iVar26 <= iVar21) || (param_4 >> 2 <= (iVar17 + iVar3) * 2)) ||
         (param_4 >> 2 <= (iVar6 + iVar9) * 2)) goto LAB_001e9404;
      iVar17 = iVar25 * 0x20;
      iVar25 = iVar25 * -0x20;
      local_88 = 4;
      puVar12 = param_1;
      while( true ) {
        if (uVar11 == 0) {
          iVar6 = uVar14 + uVar31 * 2;
          iVar3 = ((int)(iVar6 + uVar15 * 2 + uVar28 * 2 + uVar29 + 4) >> 3) - uVar15;
          if (iVar3 < iVar25) {
            iVar3 = iVar25;
          }
          else if (iVar17 <= iVar3) {
            iVar3 = iVar17;
          }
          puVar12[-uVar16] = (short)iVar3 + (short)uVar15;
          iVar3 = ((int)((iVar6 - uVar31) + uVar15 + uVar28 + 2) >> 2) - uVar31;
          if (iVar3 < iVar25) {
            iVar3 = iVar25;
          }
          else if (iVar17 <= iVar3) {
            iVar3 = iVar17;
          }
          puVar12[uVar16 * -2] = (short)iVar3 + (short)uVar31;
          iVar6 = ((int)(uVar14 * 3 + uVar4 * 2 + uVar31 + uVar15 + uVar28 + 4) >> 3) - uVar14;
          iVar3 = iVar25;
          if ((iVar25 <= iVar6) && (iVar3 = iVar6, iVar17 <= iVar6)) {
            iVar3 = iVar17;
          }
          puVar12[uVar16 * -3] = (short)uVar14 + (short)iVar3;
        }
        if (cVar1 == '\0') {
          iVar3 = ((int)(uVar31 + uVar15 * 2 + uVar28 * 2 + uVar29 * 2 + uVar2 + 4) >> 3) - uVar28;
          if (iVar3 < iVar25) {
            iVar3 = iVar25;
          }
          else if (iVar17 <= iVar3) {
            iVar3 = iVar17;
          }
          *puVar12 = (short)iVar3 + (short)uVar28;
          iVar3 = ((int)(uVar15 + uVar28 + uVar29 + uVar2 + 2) >> 2) - uVar29;
          if (iVar3 < iVar25) {
            iVar3 = iVar25;
          }
          else if (iVar17 <= iVar3) {
            iVar3 = iVar17;
          }
          *(short *)(param_2 + (int)puVar12) = (short)iVar3 + (short)uVar29;
          iVar6 = ((int)(uVar15 + uVar2 * 3 + uVar10 * 2 + uVar29 + uVar28 + 4) >> 3) - uVar2;
          iVar3 = iVar25;
          if ((iVar25 <= iVar6) && (iVar3 = iVar6, iVar17 <= iVar6)) {
            iVar3 = iVar17;
          }
          puVar12[uVar16 * 2] = (short)uVar2 + (short)iVar3;
        }
        puVar12 = (ushort *)((int)puVar12 + uVar7);
        local_88 = local_88 + -1;
        if (local_88 == 0) break;
        uVar28 = (uint)*puVar12;
        uVar29 = (uint)*(ushort *)((int)puVar12 + param_2);
        uVar4 = (uint)puVar12[uVar16 * -4];
        uVar2 = (uint)puVar12[uVar16 * 2];
        uVar14 = (uint)puVar12[uVar16 * -3];
        uVar10 = (uint)puVar12[uVar16 * 3];
        uVar31 = (uint)puVar12[uVar16 * -2];
        uVar15 = (uint)puVar12[-uVar16];
      }
LAB_001e9566:
      param_1 = param_1 + uVar7 * 2;
    }
    else {
      param_1 = (ushort *)((int)param_1 + (param_3 & 0xfffffffe) + uVar22 * 6);
    }
    if (local_98 != 0) {
      return;
    }
    local_98 = 1;
  } while( true );
}
