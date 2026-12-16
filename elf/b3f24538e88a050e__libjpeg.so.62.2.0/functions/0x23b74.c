// 功能：实现 jpeg_skip_scanlines：处理相关业务逻辑；调用 FUN_00044674、jpeg_read_scanlines、FUN_00044418、FUN_00044690，操作全局量 DAT_00023909、LAB_00023d22，根据条件分支处理，包含循环遍历。
// 名称：jpeg_skip_scanlines
// 地址：0x23b74
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

uint jpeg_skip_scanlines(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int extraout_r1;
  uint extraout_r1_00;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int *piVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  undefined4 *puVar30;
  undefined4 *puVar31;
  undefined8 uVar32;
  uint local_60;
  int local_58;
  uint local_54;
  int local_44;
  int local_40;

  iVar9 = param_1[0x6a];
  iVar8 = param_1[5];
  iVar10 = param_1[0x71];
  iVar19 = param_1[0x6b];
  if (iVar8 != 0xcd) {
    puVar11 = (undefined4 *)*param_1;
    puVar11[5] = 0x14;
    puVar11[6] = iVar8;
    (*(code *)*puVar11)();
  }
  local_44 = param_1[0x23];
  local_60 = param_1[0x1d];
  if (local_60 <= local_44 + param_2) {
    param_1[0x23] = local_60;
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar12 = param_1[0x4f];
  iVar8 = param_1[0x4e];
  iVar24 = iVar8 * iVar12;
  FUN_00044674(local_44,iVar24);
  FUN_00044674(iVar24 - extraout_r1,iVar24);
  iVar13 = param_1[0x71];
  local_54 = param_2 - extraout_r1_00;
  if (*(int *)(iVar13 + 8) == 0) {
    if (param_2 < extraout_r1_00) {
      uVar32 = FUN_00044674(param_2,iVar8);
      iVar9 = (int)((ulonglong)uVar32 >> 0x20);
      iVar10 = param_1[0x72];
      *(int *)(param_1[0x6a] + 0x34) = *(int *)(param_1[0x6a] + 0x34) + (int)uVar32;
      uVar21 = *(undefined4 *)(iVar10 + 4);
      param_1[0x23] = (local_44 + param_2) - iVar9;
      *(undefined **)(iVar10 + 4) = &DAT_00023909;
      iVar8 = 0;
      if (iVar9 != 0) {
        do {
          iVar8 = iVar8 + 1;
          jpeg_read_scanlines(param_1,0,1);
        } while (iVar9 != iVar8);
        iVar10 = param_1[0x72];
      }
      *(undefined4 *)(iVar10 + 4) = uVar21;
      return param_2;
    }
    local_44 = local_44 + extraout_r1_00;
    param_1[0x23] = local_44;
    *(undefined4 *)(iVar9 + 0x30) = 0;
    *(undefined4 *)(iVar9 + 0x34) = 0;
    *(int *)(iVar10 + 0x5c) = iVar8;
    *(uint *)(iVar10 + 0x60) = local_60 - local_44;
    uVar32 = FUN_00044674(local_54,iVar24);
    local_58 = (int)((ulonglong)uVar32 >> 0x20);
    uVar27 = iVar24 * (int)uVar32;
    if (*(int *)(param_1[0x6d] + 0x10) == 0) goto LAB_00023d22;
    iVar9 = FUN_00044418(uVar27,iVar24);
    iVar13 = param_1[0x6a];
    param_1[0x27] = param_1[0x27] + iVar9;
    uVar32 = FUN_00044674(local_58,iVar8);
    iVar9 = (int)((ulonglong)uVar32 >> 0x20);
    iVar19 = param_1[0x72];
    iVar12 = (uVar27 + local_44 + local_58) - iVar9;
    *(int *)(iVar13 + 0x34) = (int)uVar32 + *(int *)(iVar13 + 0x34);
    uVar21 = *(undefined4 *)(iVar19 + 4);
    param_1[0x23] = iVar12;
    *(undefined **)(iVar19 + 4) = &DAT_00023909;
    iVar8 = 0;
    if (iVar9 != 0) {
      do {
        iVar8 = iVar8 + 1;
        jpeg_read_scanlines(param_1,0,1);
      } while (iVar9 != iVar8);
      local_60 = param_1[0x1d];
      iVar19 = param_1[0x72];
      iVar12 = param_1[0x23];
    }
    *(undefined4 *)(iVar19 + 4) = uVar21;
    goto LAB_00023cc6;
  }
  if (param_2 < extraout_r1_00 + 1) {
LAB_00023e18:
    uVar27 = 0;
    uVar21 = *(undefined4 *)(param_1[0x72] + 4);
    *(undefined **)(param_1[0x72] + 4) = &DAT_00023909;
    do {
      uVar27 = uVar27 + 1;
      jpeg_read_scanlines(param_1,0,1);
    } while (param_2 != uVar27);
    *(undefined4 *)(param_1[0x72] + 4) = uVar21;
    return uVar27;
  }
  if (extraout_r1_00 < 2) {
    if (*(int *)(iVar9 + 0x30) == 0) {
      local_44 = local_44 + extraout_r1_00;
      local_40 = *(int *)(iVar9 + 0x4c);
      param_1[0x23] = local_44;
    }
    else {
      if (local_54 < iVar24 + 1U) goto LAB_00023e18;
      local_44 = local_44 + iVar24 + extraout_r1_00;
      local_40 = *(int *)(iVar9 + 0x4c);
      local_54 = local_54 - iVar24;
      param_1[0x23] = local_44;
    }
    if (local_40 == 0) goto LAB_00023e5a;
  }
  else {
    local_40 = *(int *)(iVar9 + 0x4c);
    local_44 = local_44 + extraout_r1_00;
    param_1[0x23] = local_44;
    if ((local_40 == 0) || (2 < extraout_r1_00 && local_40 == 1)) {
LAB_00023e5a:
      iVar17 = param_1[9];
      iVar23 = param_1[0x36];
      if (0 < iVar17) {
        piVar4 = *(int **)(param_1[0x6a] + 0x38);
        piVar15 = (int *)(*(int *)(param_1[0x6a] + 0x3c) + -4);
        piVar25 = piVar4;
        do {
          iVar1 = FUN_00044690(*(int *)(iVar23 + 0x24) * *(int *)(iVar23 + 0xc),iVar12);
          piVar15 = piVar15 + 1;
          iVar28 = *piVar15;
          piVar26 = piVar25 + 1;
          iVar2 = *piVar25;
          if (0 < iVar1) {
            puVar31 = (undefined4 *)(iVar28 + -4);
            iVar5 = iVar1 * (iVar12 + 1);
            puVar11 = (undefined4 *)(iVar2 + (iVar1 + 1) * -4);
            puVar18 = (undefined4 *)(iVar28 + (iVar1 + 1) * -4);
            iVar6 = iVar5 * 4;
            iVar1 = (iVar1 + iVar5) * 4;
            puVar3 = (undefined4 *)(iVar2 + iVar6);
            puVar7 = (undefined4 *)(iVar6 + iVar28);
            puVar16 = (undefined4 *)(iVar1 + iVar28);
            puVar20 = (undefined4 *)(iVar2 + -4);
            puVar30 = (undefined4 *)(iVar2 + iVar1);
            do {
              puVar11 = puVar11 + 1;
              *puVar11 = *puVar3;
              puVar18 = puVar18 + 1;
              *puVar18 = *puVar7;
              puVar20 = puVar20 + 1;
              *puVar30 = *puVar20;
              puVar31 = puVar31 + 1;
              *puVar16 = *puVar31;
              puVar3 = puVar3 + 1;
              puVar7 = puVar7 + 1;
              puVar16 = puVar16 + 1;
              puVar30 = puVar30 + 1;
            } while ((undefined4 *)(iVar2 + -4) != puVar11);
          }
          iVar23 = iVar23 + 0x54;
          piVar25 = piVar26;
        } while (piVar4 + iVar17 != piVar26);
      }
    }
  }
  iVar17 = 0;
  *(undefined4 *)(iVar9 + 0x30) = 0;
  *(undefined4 *)(iVar9 + 0x34) = 0;
  *(undefined4 *)(iVar9 + 0x44) = 0;
  *(int *)(iVar10 + 0x5c) = iVar8;
  *(uint *)(iVar10 + 0x60) = local_60 - local_44;
  iVar8 = FUN_00044418(local_54 - 1,iVar24);
  uVar27 = iVar24 * iVar8;
  local_58 = local_54 - uVar27;
  if (*(int *)(param_1[0x6d] + 0x10) == 0) {
LAB_00023d22:
    if (uVar27 != 0) {
      uVar22 = 0;
      do {
        iVar8 = *(int *)(iVar19 + 0x1c);
        if (0 < iVar8) {
          uVar14 = param_1[0x57];
          iVar12 = 0;
          do {
            uVar29 = 0;
            if (uVar14 == 0) {
              iVar12 = iVar12 + 1;
              if (iVar8 <= iVar12) break;
            }
            else {
              do {
                uVar29 = uVar29 + 1;
                (**(code **)(param_1[0x6f] + 4))(param_1,0);
                uVar14 = param_1[0x57];
              } while (uVar29 < uVar14);
              iVar8 = *(int *)(iVar19 + 0x1c);
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < iVar8);
        }
        uVar14 = param_1[0x25] + 1;
        param_1[0x25] = uVar14;
        param_1[0x27] = param_1[0x27] + 1;
        if (uVar14 < (uint)param_1[0x50]) {
          iVar8 = param_1[0x6b];
          if (param_1[0x52] < 2) {
            if (uVar14 < param_1[0x50] - 1U) {
              uVar21 = *(undefined4 *)(param_1[0x53] + 0xc);
            }
            else {
              uVar21 = *(undefined4 *)(param_1[0x53] + 0x48);
            }
            *(undefined4 *)(iVar8 + 0x1c) = uVar21;
          }
          else {
            *(undefined4 *)(iVar8 + 0x1c) = 1;
          }
          *(undefined4 *)(iVar8 + 0x14) = 0;
          *(undefined4 *)(iVar8 + 0x18) = 0;
        }
        else {
          (**(code **)(param_1[0x6d] + 0xc))(param_1);
        }
        uVar22 = uVar22 + iVar24;
      } while (uVar22 < uVar27);
      iVar13 = param_1[0x71];
    }
    iVar8 = *(int *)(iVar13 + 8);
    iVar19 = param_1[0x23] + uVar27;
    param_1[0x23] = iVar19;
    if (iVar8 == 0) {
      iVar8 = param_1[0x6a];
      uVar32 = FUN_00044674(local_58,param_1[0x4e]);
      iVar9 = (int)((ulonglong)uVar32 >> 0x20);
      iVar12 = param_1[0x72];
      iVar19 = (iVar19 + local_58) - iVar9;
      *(int *)(iVar8 + 0x34) = *(int *)(iVar8 + 0x34) + (int)uVar32;
      uVar21 = *(undefined4 *)(iVar12 + 4);
      param_1[0x23] = iVar19;
      *(undefined **)(iVar12 + 4) = &DAT_00023909;
      iVar8 = 0;
      if (iVar9 != 0) {
        do {
          iVar8 = iVar8 + 1;
          jpeg_read_scanlines(param_1,0,1);
        } while (iVar9 != iVar8);
        iVar12 = param_1[0x72];
        iVar19 = param_1[0x23];
      }
      *(undefined4 *)(iVar12 + 4) = uVar21;
    }
    else {
      iVar8 = FUN_00044418(uVar27,iVar24);
      iVar12 = param_1[0x72];
      uVar21 = *(undefined4 *)(iVar12 + 4);
      *(int *)(iVar9 + 0x4c) = *(int *)(iVar9 + 0x4c) + iVar8;
      *(undefined **)(iVar12 + 4) = &DAT_00023909;
      if (local_58 != 0) {
        iVar8 = 0;
        do {
          iVar8 = iVar8 + 1;
          jpeg_read_scanlines(param_1,0,1);
        } while (iVar8 != local_58);
        iVar12 = param_1[0x72];
        iVar19 = param_1[0x23];
      }
      *(undefined4 *)(iVar12 + 4) = uVar21;
    }
    *(int *)(iVar10 + 0x60) = param_1[0x1d] - iVar19;
    return param_2;
  }
  iVar12 = uVar27 + param_1[0x23];
  param_1[0x23] = iVar12;
  iVar8 = FUN_00044418(uVar27,iVar24);
  param_1[0x27] = param_1[0x27] + iVar8;
  iVar8 = FUN_00044418(local_54,iVar24);
  iVar19 = param_1[0x72];
  uVar21 = *(undefined4 *)(iVar19 + 4);
  *(int *)(iVar9 + 0x4c) = local_40 + iVar8;
  *(undefined **)(iVar19 + 4) = &DAT_00023909;
  if (local_58 != 0) {
    do {
      iVar17 = iVar17 + 1;
      jpeg_read_scanlines(param_1,0,1);
    } while (iVar17 != local_58);
    local_60 = param_1[0x1d];
    iVar19 = param_1[0x72];
    iVar12 = param_1[0x23];
  }
  *(undefined4 *)(iVar19 + 4) = uVar21;
LAB_00023cc6:
  *(uint *)(iVar10 + 0x60) = local_60 - iVar12;
  return param_2;
}
