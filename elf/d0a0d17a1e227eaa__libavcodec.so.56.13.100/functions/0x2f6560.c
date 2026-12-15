// 功能：实现 av_resample：处理相关业务逻辑；调用 FUN_003e7f94、VectorShiftRight、FUN_003e8544、SBORROW4、CARRY4，操作全局量 LAB_002f6682、LAB_002f65d6，根据条件分支处理，包含循环遍历。
// 名称：av_resample
// 地址：0x2f6560
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint av_resample(int param_1,undefined2 *param_2,int param_3,uint *param_4,int param_5,uint param_6,
                int param_7)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  short *psVar7;
  short *psVar6;
  int extraout_r1;
  undefined2 *puVar8;
  undefined2 *puVar9;
  short *psVar10;
  short *psVar11;
  uint extraout_r2;
  uint uVar12;
  short *psVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  longlong lVar28;
  undefined8 uVar29;
  ushort *local_74;
  uint local_70;
  int local_60;
  int local_5c;
  uint local_58;

  iVar21 = *(int *)(param_1 + 0x1c);
  iVar18 = *(int *)(param_1 + 0x10);
  uVar20 = *(uint *)(param_1 + 0x14);
  uVar27 = FUN_003e7f94(iVar18,iVar21);
  local_70 = *(uint *)(param_1 + 0x20);
  uVar22 = *(uint *)(param_1 + 0x18);
  if (local_70 == 0) {
    if (*(int *)(param_1 + 8) == 1) {
      local_58 = *(uint *)(param_1 + 0x24);
      if (local_58 == 0) {
        lVar3 = (ulonglong)uVar20 << 0x20;
        uVar26 = VectorShiftRight(CONCAT44(iVar21,iVar21),0x20);
        uVar16 = (undefined4)((ulonglong)uVar26 >> 0x20);
        lVar28 = FUN_003e8544(0,iVar18,(int)uVar26,uVar16);
        lVar2 = (longlong)(int)((param_5 + -1) - uVar20) * (longlong)iVar21;
        uVar29 = FUN_003e8544((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),iVar18,iVar18 >> 0x1f);
        iVar21 = (int)((ulonglong)uVar29 >> 0x20);
        uVar23 = (uint)uVar29;
        iVar18 = (int)param_6 >> 0x1f;
        if ((int)((iVar18 - iVar21) - (uint)(param_6 < uVar23)) < 0 !=
            (SBORROW4(iVar18,iVar21) != SBORROW4(iVar18 - iVar21,(uint)(param_6 < uVar23)))) {
          uVar23 = param_6;
        }
        if ((int)uVar23 < 1) {
          lVar2 = 0;
          uVar23 = 0;
        }
        else {
          puVar8 = param_2;
          do {
            uVar4 = (ulonglong)lVar3 >> 0x20;
            lVar3 = lVar28 + lVar3;
            puVar9 = puVar8 + 1;
            *puVar8 = *(undefined2 *)(param_3 + (int)uVar4 * 2);
            puVar8 = puVar9;
          } while (param_2 + uVar23 != puVar9);
          uVar20 = uVar23 * (int)uVar27 + uVar20;
          lVar2 = (longlong)(int)uVar23 * (longlong)(int)((ulonglong)uVar27 >> 0x20);
        }
        iVar18 = FUN_003e8544((uint)lVar2 + uVar22,
                              (int)((ulonglong)lVar2 >> 0x20) +
                              ((int)uVar22 >> 0x1f) + (uint)CARRY4((uint)lVar2,uVar22),(int)uVar26,
                              uVar16);
        uVar20 = uVar20 + iVar18;
        *param_4 = uVar20 & ~((int)uVar20 >> 0x1f);
        uVar22 = extraout_r2;
        if ((int)uVar20 < 0) {
          local_70 = 0;
        }
        else {
          local_70 = 0;
          uVar20 = uVar20 & *(uint *)(param_1 + 0x28);
        }
        goto LAB_002f6682;
      }
    }
    else {
      local_58 = *(uint *)(param_1 + 0x24);
    }
  }
  else {
    local_58 = *(uint *)(param_1 + 0x24);
  }
  if ((int)param_6 < 1) {
    uVar23 = 0;
  }
  else {
    uVar23 = 0;
    local_74 = param_2 + -1;
    iVar18 = *(int *)(param_1 + 4);
    iVar24 = *(int *)(param_1 + 8);
    uVar12 = *(uint *)(param_1 + 0x28);
    uVar26 = VectorShiftRight(CONCAT44(iVar21,iVar21),0x20);
LAB_002f65d6:
    do {
      local_60 = (int)((ulonglong)uVar27 >> 0x20);
      local_5c = (int)uVar27;
      psVar13 = (short *)(iVar18 + iVar24 * (uVar12 & uVar20) * 2);
      uVar25 = (int)uVar20 >> (local_58 & 0xff);
      if ((int)uVar25 < 0) {
        if (0 < iVar24) {
          psVar13 = psVar13 + -1;
          uVar15 = iVar24 + uVar25;
          iVar19 = 0;
          do {
            uVar1 = (int)uVar25 >> 0x1f;
            uVar5 = uVar25 ^ uVar1;
            uVar25 = uVar25 + 1;
            FUN_003e7f94(uVar5 - uVar1,param_5);
            psVar13 = psVar13 + 1;
            iVar19 = (int)*(short *)(param_3 + extraout_r1 * 2) * (int)*psVar13 + iVar19;
          } while (uVar15 != uVar25);
          goto LAB_002f662a;
        }
        uVar17 = 0;
      }
      else {
        if (param_5 < (int)(iVar24 + uVar25)) break;
        if (*(int *)(param_1 + 0x2c) == 0) {
          uVar17 = 0;
          if (0 < iVar24) {
            iVar19 = 0;
            psVar10 = (short *)(param_3 + uVar25 * 2);
            psVar6 = psVar13;
            do {
              psVar11 = psVar6 + 1;
              iVar19 = (int)*psVar10 * (int)*psVar6 + iVar19;
              psVar10 = psVar10 + 1;
              psVar6 = psVar11;
            } while (psVar13 + iVar24 != psVar11);
            goto LAB_002f662a;
          }
        }
        else if (iVar24 < 1) {
          uVar17 = 0;
        }
        else {
          iVar14 = 0;
          psVar10 = psVar13 + -1;
          iVar19 = 0;
          psVar6 = psVar13 + iVar24;
          psVar11 = (short *)(param_3 + uVar25 * 2);
          do {
            psVar7 = psVar6 + 1;
            psVar10 = psVar10 + 1;
            iVar14 = (int)*psVar11 * (int)*psVar6 + iVar14;
            iVar19 = (int)*psVar11 * (int)*psVar10 + iVar19;
            psVar6 = psVar7;
            psVar11 = psVar11 + 1;
          } while (psVar13 + iVar24 * 2 != psVar7);
          lVar2 = (longlong)(iVar14 - iVar19) * (longlong)(int)uVar22;
          iVar14 = FUN_003e8544((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),(int)uVar26,
                                (int)((ulonglong)uVar26 >> 0x20));
          iVar19 = iVar19 + iVar14;
LAB_002f662a:
          iVar14 = iVar19 + 0x4000 >> 0xf;
          uVar17 = (ushort)iVar14;
          if (0xffff < iVar14 + 0x8000U) {
            uVar17 = (ushort)(iVar19 + 0x4000 >> 0x1f) ^ 0x7fff;
          }
        }
      }
      uVar23 = uVar23 + 1;
      uVar22 = uVar22 + local_60;
      local_74 = local_74 + 1;
      *local_74 = uVar17;
      uVar20 = uVar20 + local_5c;
      if (iVar21 <= (int)uVar22) {
        uVar22 = uVar22 - iVar21;
        uVar20 = uVar20 + 1;
      }
      if (uVar23 != local_70) {
        if (uVar23 == param_6) break;
        goto LAB_002f65d6;
      }
      uVar27 = FUN_003e7f94(*(undefined4 *)(param_1 + 0xc),iVar21);
      local_70 = 0;
    } while (param_6 != uVar23);
  }
  *param_4 = (int)(uVar20 & ~((int)uVar20 >> 0x1f)) >> (local_58 & 0xff);
  if (-1 < (int)uVar20) {
    uVar20 = uVar20 & *(uint *)(param_1 + 0x28);
  }
  if (local_70 != 0) {
    local_70 = local_70 - uVar23;
  }
LAB_002f6682:
  local_60 = (int)((ulonglong)uVar27 >> 0x20);
  local_5c = (int)uVar27;
  if (param_7 != 0) {
    *(uint *)(param_1 + 0x18) = uVar22;
    *(uint *)(param_1 + 0x14) = uVar20;
    *(uint *)(param_1 + 0x20) = local_70;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x1c) * local_5c + local_60;
  }
  return uVar23;
}
