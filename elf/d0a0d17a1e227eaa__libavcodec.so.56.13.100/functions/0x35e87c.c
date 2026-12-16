// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0035eefe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0035e87c
// 地址：0x35e87c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0035e87c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  code *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  int local_44;
  uint local_34;
  uint local_2c;

  uVar1 = *(uint *)(param_1 + 0x2cf4);
  iVar3 = *(int *)(param_1 + 0x2c18);
  iVar14 = *(int *)(param_1 + 0x2d8) >> (uVar1 & 0xff);
  if (uVar1 == 0) {
    piVar9 = *(int **)(param_1 + 0x490);
    iVar2 = *piVar9;
    if (iVar2 == 0) {
      return;
    }
    local_34 = *(uint *)(param_1 + 0xdf0);
    local_48 = *(uint *)(param_1 + 0xdf4);
    local_2c = local_34 & 3;
    local_50 = local_34;
    if (local_2c == 3) {
      local_50 = local_34 + 1;
    }
    local_58 = local_48;
    if ((local_48 & 3) == 3) {
      local_58 = local_48 + 1;
    }
    local_58 = (int)local_58 >> 1;
  }
  else {
    local_34 = *(uint *)(param_1 + 0xdf0);
    local_48 = *(uint *)(param_1 + 0xdf4);
    local_2c = local_34 & 3;
    local_50 = local_34;
    if (local_2c == 3) {
      local_50 = local_34 + 1;
    }
    local_58 = local_48;
    if ((local_48 & 3) == 3) {
      local_58 = local_48 + 1;
    }
    local_58 = (int)local_58 >> 1;
    piVar9 = *(int **)(param_1 + 0x490);
    if (*(int *)(param_1 + 0x2d10) != *(int *)(param_1 + 0x2d18)) {
      iVar2 = *(int *)(param_1 + 0x2d10) * 4;
      local_48 = (local_48 - 2) + iVar2;
      local_58 = iVar2 + (local_58 - 2);
    }
    iVar2 = *piVar9;
  }
  local_50 = (int)local_50 >> 1;
  if (*(int *)(param_1 + 0x1e50) != 0) {
    if ((int)local_50 < 0) {
      uVar6 = (int)(local_50 << 0x1f) >> 0x1f;
    }
    else {
      uVar6 = local_50 & 1;
    }
    local_50 = local_50 + uVar6;
    if ((int)local_58 < 0) {
      uVar6 = (int)(local_58 << 0x1f) >> 0x1f;
    }
    else {
      uVar6 = local_58 & 1;
    }
    local_58 = local_58 + uVar6;
  }
  iVar16 = ((int)local_34 >> 2) + *(int *)(param_1 + 0x10ac) * 0x10;
  local_4c = ((int)local_50 >> 2) + *(int *)(param_1 + 0x10ac) * 8;
  uVar6 = ((int)local_58 >> 2) + *(int *)(param_1 + 0x10b0) * 8;
  iVar7 = ((int)local_48 >> 2) + *(int *)(param_1 + 0x10b0) * 0x10;
  iVar13 = iVar16;
  if (*(int *)(param_1 + 0x1e3c) == 3) {
    if (iVar16 < -0x11) {
      iVar13 = -0x11;
    }
    iVar17 = *(int *)(*(int *)(param_1 + 0x254) + 0x80);
    if ((-0x12 < iVar16) && (iVar17 <= iVar13)) {
      iVar13 = iVar17;
    }
    iVar16 = *(int *)(*(int *)(param_1 + 0x254) + 0x84);
    if (iVar7 < -0x12) {
      local_44 = -0x12;
    }
    else {
      local_44 = iVar16 + 1;
      if (iVar7 <= local_44) {
        local_44 = iVar7;
      }
    }
    if (local_4c < -8) {
      local_4c = -8;
    }
    else if (iVar17 >> 1 <= local_4c) {
      local_4c = iVar17 >> 1;
    }
    if ((int)uVar6 < -8) goto LAB_0035eefe;
    local_54 = iVar16 >> 1;
    if ((int)uVar6 <= (int)local_54) {
      local_54 = uVar6;
    }
  }
  else {
    if (iVar16 < -0x10) {
      iVar13 = -0x10;
    }
    else {
      iVar17 = *(int *)(param_1 + 0x2c4) * 0x10;
      if (iVar17 <= iVar16) {
        iVar13 = iVar17;
      }
    }
    if (iVar7 < -0x10) {
      local_44 = -0x10;
    }
    else {
      local_44 = *(int *)(param_1 + 0x2c8) * 0x10;
      if (iVar7 <= local_44) {
        local_44 = iVar7;
      }
    }
    if (local_4c < -8) {
      local_4c = -8;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x2c4) * 8;
      if (iVar7 <= local_4c) {
        local_4c = iVar7;
      }
    }
    if ((int)uVar6 < -8) {
LAB_0035eefe:
      local_54 = 0xfffffff8;
    }
    else {
      local_54 = *(int *)(param_1 + 0x2c8) * 8;
      if ((int)uVar6 <= (int)local_54) {
        local_54 = uVar6;
      }
    }
  }
  iVar7 = *(int *)(param_1 + 0x2e0);
  iVar16 = local_54 * *(int *)(param_1 + 0x2e4) + local_4c;
  iVar2 = iVar2 + local_44 * iVar7 + iVar13;
  pbVar4 = (byte *)(piVar9[1] + iVar16);
  pbVar15 = (byte *)(iVar16 + piVar9[2]);
  if ((uVar1 != 0) && (*(int *)(param_1 + 0x2d18) != 0)) {
    iVar16 = **(int **)(param_1 + 0x720);
    iVar2 = iVar2 + *(int *)(iVar16 + 0x20);
    pbVar4 = pbVar4 + *(int *)(iVar16 + 0x24);
    pbVar15 = pbVar15 + *(int *)(iVar16 + 0x28);
  }
  bVar18 = *(int *)(param_1 + 0x28c) << 0x12 < 0;
  if (bVar18) {
    pbVar4 = (byte *)(iVar7 * 0x12 + *(int *)(param_1 + 0x778));
  }
  if (bVar18) {
    pbVar15 = pbVar4;
  }
  if (*(char *)(param_1 + 0x2c24) == '\0') {
    iVar16 = *(int *)(param_1 + 0x2d4);
    if ((((0x15 < iVar16) && (0x15 < iVar14 && iVar3 == 0)) &&
        (iVar13 - 1U <= (iVar16 - local_2c) - 0x13)) &&
       (local_44 - 1U <= (iVar14 - (local_48 & 3)) - 0x13)) {
      iVar3 = *(int *)(param_1 + 0x1700);
      pbVar11 = pbVar4;
      pbVar12 = pbVar15;
      goto joined_r0x0035ee76;
    }
  }
  else {
    iVar16 = *(int *)(param_1 + 0x2d4);
  }
  piVar9 = (int *)(param_1 + 0x1700);
  iVar8 = *piVar9;
  pbVar11 = (byte *)(iVar7 * 0x13 + *(int *)(param_1 + 0x778));
  iVar17 = iVar8 * 2 + 0x11;
  pbVar12 = pbVar11 + *(int *)(param_1 + 0x2e4) * 9;
  (**(code **)(param_1 + 0xd04))
            (*(int *)(param_1 + 0x778),iVar2 - (iVar7 * iVar8 + iVar8),iVar7,iVar7,iVar17,iVar17,
             iVar13 - iVar8,local_44 - iVar8,iVar16,iVar14);
  iVar2 = *(int *)(param_1 + 0x778);
  (**(code **)(param_1 + 0xd04))
            (pbVar11,pbVar4,*(undefined4 *)(param_1 + 0x2e4),*(undefined4 *)(param_1 + 0x2e4),9,9,
             local_4c,local_54,*(int *)(param_1 + 0x2d4) >> 1,iVar14 >> 1);
  (**(code **)(param_1 + 0xd04))
            (pbVar12,pbVar15,*(undefined4 *)(param_1 + 0x2e4),*(undefined4 *)(param_1 + 0x2e4),9,9,
             local_4c,local_54,*(int *)(param_1 + 0x2d4) >> 1,iVar14 >> 1);
  if (*(char *)(param_1 + 0x2c24) != '\0') {
    if (-9 < *piVar9) {
      iVar13 = 0;
      iVar14 = iVar2;
      do {
        pbVar15 = (byte *)(iVar14 + -1);
        do {
          pbVar4 = pbVar15 + 1;
          pbVar5 = pbVar15 + (2 - iVar14);
          *pbVar4 = (char)((int)(*pbVar4 - 0x80) >> 1) + 0x80;
          iVar7 = *piVar9 + 8;
          pbVar15 = pbVar4;
        } while ((int)pbVar5 <= iVar7 * 2);
        iVar13 = iVar13 + 1;
        iVar14 = iVar14 + *(int *)(param_1 + 0x2e0);
      } while ((iVar13 <= iVar7 * 2) && (-9 < *piVar9));
    }
    iVar14 = 9;
    pbVar15 = pbVar12;
    pbVar4 = pbVar11;
    do {
      iVar14 = iVar14 + -1;
      *pbVar4 = (char)((int)(*pbVar4 - 0x80) >> 1) + 0x80;
      *pbVar15 = (char)((int)(*pbVar15 - 0x80) >> 1) + 0x80;
      pbVar4[1] = (char)((int)(pbVar4[1] - 0x80) >> 1) + 0x80;
      pbVar15[1] = (char)((int)(pbVar15[1] - 0x80) >> 1) + 0x80;
      pbVar4[2] = (char)((int)(pbVar4[2] - 0x80) >> 1) + 0x80;
      pbVar15[2] = (char)((int)(pbVar15[2] - 0x80) >> 1) + 0x80;
      pbVar4[3] = (char)((int)(pbVar4[3] - 0x80) >> 1) + 0x80;
      pbVar15[3] = (char)((int)(pbVar15[3] - 0x80) >> 1) + 0x80;
      pbVar4[4] = (char)((int)(pbVar4[4] - 0x80) >> 1) + 0x80;
      pbVar15[4] = (char)((int)(pbVar15[4] - 0x80) >> 1) + 0x80;
      pbVar4[5] = (char)((int)(pbVar4[5] - 0x80) >> 1) + 0x80;
      pbVar15[5] = (char)((int)(pbVar15[5] - 0x80) >> 1) + 0x80;
      pbVar4[6] = (char)((int)(pbVar4[6] - 0x80) >> 1) + 0x80;
      pbVar15[6] = (char)((int)(pbVar15[6] - 0x80) >> 1) + 0x80;
      pbVar4[7] = (char)((int)(pbVar4[7] - 0x80) >> 1) + 0x80;
      pbVar15[7] = (char)((int)(pbVar15[7] - 0x80) >> 1) + 0x80;
      pbVar4[8] = (char)((int)(pbVar4[8] - 0x80) >> 1) + 0x80;
      pbVar15[8] = (char)((int)(pbVar15[8] - 0x80) >> 1) + 0x80;
      pbVar4 = pbVar4 + *(int *)(param_1 + 0x2e4);
      pbVar15 = pbVar15 + *(int *)(param_1 + 0x2e4);
    } while (iVar14 != 0);
  }
  if (iVar3 != 0) {
    iVar3 = *piVar9;
    if (iVar3 < -8) {
      iVar14 = *(int *)(param_1 + 0x2cf4);
    }
    else {
      iVar7 = 0;
      iVar14 = *(int *)(param_1 + 0x2cf4);
      iVar13 = iVar2;
      do {
        if (iVar14 == 0) {
          uVar1 = (iVar7 + local_44) - iVar3 & 1;
        }
        else {
          uVar1 = *(uint *)(param_1 + 0x2d18);
        }
        if (iVar3 < -8) break;
        pbVar15 = (byte *)(iVar13 + -1);
        do {
          pbVar4 = pbVar15 + 1;
          pbVar5 = pbVar15 + (2 - iVar13);
          *pbVar4 = *(byte *)(param_1 + 0x2808 + uVar1 * 0x100 + (uint)*pbVar4);
          iVar3 = *piVar9;
          pbVar15 = pbVar4;
        } while ((int)pbVar5 <= (iVar3 + 8) * 2);
        iVar7 = iVar7 + 1;
        iVar14 = *(int *)(param_1 + 0x2cf4);
        iVar13 = iVar13 + *(int *)(param_1 + 0x2e0);
      } while (iVar7 <= (iVar3 + 8) * 2);
    }
    uVar1 = local_54 + 9;
    pbVar15 = pbVar12;
    pbVar4 = pbVar11;
    while( true ) {
      uVar6 = local_54 & 1;
      if (iVar14 != 0) {
        uVar6 = *(uint *)(param_1 + 0x2d18);
      }
      iVar3 = param_1 + 0x2a08 + uVar6 * 0x100;
      local_54 = local_54 + 1;
      *pbVar4 = *(byte *)(iVar3 + (uint)*pbVar4);
      *pbVar15 = *(byte *)(iVar3 + (uint)*pbVar15);
      pbVar4[1] = *(byte *)(iVar3 + (uint)pbVar4[1]);
      pbVar15[1] = *(byte *)(iVar3 + (uint)pbVar15[1]);
      pbVar4[2] = *(byte *)(iVar3 + (uint)pbVar4[2]);
      pbVar15[2] = *(byte *)(iVar3 + (uint)pbVar15[2]);
      pbVar4[3] = *(byte *)(iVar3 + (uint)pbVar4[3]);
      pbVar15[3] = *(byte *)(iVar3 + (uint)pbVar15[3]);
      pbVar4[4] = *(byte *)(iVar3 + (uint)pbVar4[4]);
      pbVar15[4] = *(byte *)(iVar3 + (uint)pbVar15[4]);
      pbVar4[5] = *(byte *)(iVar3 + (uint)pbVar4[5]);
      pbVar15[5] = *(byte *)(iVar3 + (uint)pbVar15[5]);
      pbVar4[6] = *(byte *)(iVar3 + (uint)pbVar4[6]);
      pbVar15[6] = *(byte *)(iVar3 + (uint)pbVar15[6]);
      pbVar4[7] = *(byte *)(iVar3 + (uint)pbVar4[7]);
      pbVar15[7] = *(byte *)(iVar3 + (uint)pbVar15[7]);
      pbVar4[8] = *(byte *)(iVar3 + (uint)pbVar4[8]);
      pbVar15[8] = *(byte *)(iVar3 + (uint)pbVar15[8]);
      pbVar4 = pbVar4 + *(int *)(param_1 + 0x2e4);
      pbVar15 = pbVar15 + *(int *)(param_1 + 0x2e4);
      if (uVar1 == local_54) break;
      iVar14 = *(int *)(param_1 + 0x2cf4);
    }
  }
  iVar3 = *piVar9;
  iVar7 = *(int *)(param_1 + 0x2e0);
  iVar2 = iVar2 + iVar7 * iVar3 + iVar3;
joined_r0x0035ee76:
  if (iVar3 == 0) {
    uVar1 = (local_34 & 3) >> 1 | local_48 & 2;
    if (*(int *)(param_1 + 0x2c20) == 0) {
      iVar3 = uVar1 + 0x218;
    }
    else {
      iVar3 = uVar1 + 0x238;
    }
    (**(code **)(param_1 + iVar3 * 4))(*(undefined4 *)(param_1 + 0x10f0),iVar2,iVar7,0x10);
  }
  else {
    (**(code **)(param_1 + ((local_2c | (local_48 & 3) << 2) + 0x74a) * 4 + 4))
              (*(undefined4 *)(param_1 + 0x10f0),iVar2,iVar7,*(undefined4 *)(param_1 + 0x2c20));
  }
  if (-1 < *(int *)(param_1 + 0x28c) << 0x12) {
    iVar3 = (local_50 & 3) << 1;
    iVar14 = (local_58 & 3) << 1;
    if (*(int *)(param_1 + 0x2c20) == 0) {
      (**(code **)(param_1 + 0x1c54))
                (*(undefined4 *)(param_1 + 0x10f4),pbVar11,*(undefined4 *)(param_1 + 0x2e4),8,iVar3,
                 iVar14);
      pcVar10 = *(code **)(param_1 + 0x1c54);
    }
    else {
      (**(code **)(param_1 + 0x1db8))
                (*(undefined4 *)(param_1 + 0x10f4),pbVar11,*(undefined4 *)(param_1 + 0x2e4),8,iVar3,
                 iVar14);
      pcVar10 = *(code **)(param_1 + 0x1db8);
    }
    (*pcVar10)(*(undefined4 *)(param_1 + 0x10f8),pbVar12,*(undefined4 *)(param_1 + 0x2e4),8,iVar3,
               iVar14);
  }
  return;
}
