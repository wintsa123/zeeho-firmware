// 功能：实现 __loc_aton：处理相关业务逻辑；调用 strlen、FUN_00012690、__ctype_b_loc、FUN_000128b8，操作全局量 LAB_0001352c，根据条件分支处理，包含循环遍历。
// 名称：__loc_aton
// 地址：0x13478
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __loc_aton(byte *param_1,undefined1 *param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  size_t sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ushort **ppuVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  byte *pbVar13;
  undefined4 uVar14;
  uint uVar15;
  bool bVar16;
  int local_3c;
  byte *local_34;
  int local_30;
  int local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  local_34 = param_1;
  sVar5 = strlen((char *)param_1);
  uVar6 = FUN_00012690(&local_34,&local_30);
  uVar7 = FUN_00012690(&local_34,local_2c);
  if (local_30 + local_2c[0] != 3) {
    return 0;
  }
  if (local_30 == 1) {
    if (local_2c[0] != 2) {
      return 0;
    }
    uVar14 = uVar6;
    uVar6 = uVar7;
  }
  else {
    uVar14 = uVar7;
    if (local_2c[0] != 1 || local_30 != 2) {
      return 0;
    }
  }
  uVar10 = (uint)*local_34;
  if (uVar10 == 0x2d) {
    uVar10 = (uint)local_34[1];
    local_3c = -1;
    local_34 = local_34 + 1;
  }
  else {
    local_3c = 1;
  }
  if (uVar10 == 0x2b) {
    uVar10 = (uint)local_34[1];
    local_34 = local_34 + 1;
  }
  pbVar13 = local_34;
  ppuVar8 = __ctype_b_loc();
  iVar9 = 0;
  puVar11 = *ppuVar8;
  while( true ) {
    uVar12 = (uint)puVar11[uVar10];
    uVar15 = uVar12 & 0x800;
    if ((puVar11[uVar10] & 0x800) == 0) break;
    local_34 = pbVar13 + 1;
    uVar10 = (uint)*local_34;
    iVar9 = iVar9 * 10 + (*pbVar13 - 0x30);
    pbVar13 = local_34;
  }
  if (uVar10 == 0x2e) {
    local_34 = pbVar13 + 1;
    uVar12 = (uint)puVar11[pbVar13[1]];
    uVar15 = uVar12 & 0x800;
    if ((puVar11[pbVar13[1]] & 0x800) != 0) {
      local_34 = pbVar13 + 2;
      uVar12 = (uint)puVar11[pbVar13[2]];
      uVar15 = (pbVar13[1] - 0x30) * 10;
      if ((puVar11[pbVar13[2]] & 0x800) != 0) {
        local_34 = pbVar13 + 3;
        uVar15 = uVar15 + (pbVar13[2] - 0x30);
        uVar12 = (uint)puVar11[pbVar13[3]];
        pbVar13 = local_34;
        goto LAB_0001352c;
      }
    }
    pbVar13 = local_34;
  }
LAB_0001352c:
  param_1 = param_1 + sVar5;
  bVar16 = pbVar13 < param_1;
  uVar12 = uVar12 & 0x2000;
  iVar9 = local_3c * (iVar9 * 100 + uVar15) + 10000000;
  if (uVar12 == 0 && bVar16) {
    do {
      pbVar13 = pbVar13 + 1;
      bVar16 = pbVar13 < param_1;
      uVar12 = puVar11[*pbVar13] & 0x2000;
      local_34 = pbVar13;
    } while ((puVar11[*pbVar13] & 0x2000) == 0 && bVar16);
  }
  if (uVar12 == 0) {
    bVar16 = false;
  }
  if (bVar16) {
    do {
      pbVar13 = pbVar13 + 1;
      local_34 = pbVar13;
    } while ((ushort)((ushort)(pbVar13 < param_1) & puVar11[*pbVar13] >> 0xd) != 0);
  }
  if (pbVar13 < param_1) {
    uVar2 = FUN_000128b8(&local_34);
    bVar16 = local_34 < param_1;
    puVar11 = *ppuVar8;
    uVar1 = puVar11[*local_34];
    if ((uVar1 & 0x2000) == 0 && bVar16) {
      do {
        local_34 = local_34 + 1;
        bVar16 = local_34 < param_1;
        uVar1 = puVar11[*local_34];
      } while ((uVar1 & 0x2000) == 0 && bVar16);
    }
    if ((uVar1 & 0x2000) == 0) {
      bVar16 = false;
    }
    if (bVar16) {
      do {
        local_34 = local_34 + 1;
      } while ((ushort)((ushort)(local_34 < param_1) & puVar11[*local_34] >> 0xd) != 0);
    }
    if (local_34 < param_1) {
      uVar3 = FUN_000128b8(&local_34);
      puVar11 = *ppuVar8;
      uVar1 = puVar11[*local_34];
      bVar16 = local_34 < param_1;
      if ((uVar1 & 0x2000) == 0 && bVar16) {
        do {
          local_34 = local_34 + 1;
          bVar16 = local_34 < param_1;
          uVar1 = puVar11[*local_34];
        } while ((uVar1 & 0x2000) == 0 && bVar16);
      }
      if ((uVar1 & 0x2000) == 0) {
        bVar16 = false;
      }
      if (bVar16) {
        do {
          local_34 = local_34 + 1;
        } while ((ushort)((ushort)(local_34 < param_1) & puVar11[*local_34] >> 0xd) != 0);
      }
      if (local_34 < param_1) {
        uVar4 = FUN_000128b8(&local_34);
      }
      else {
        uVar4 = 0x13;
      }
    }
    else {
      uVar4 = 0x13;
      uVar3 = 0x16;
    }
  }
  else {
    uVar2 = 0x12;
    uVar4 = 0x13;
    uVar3 = 0x16;
  }
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  param_2[7] = (char)uVar14;
  param_2[0xb] = (char)uVar6;
  param_2[0xf] = (char)iVar9;
  param_2[4] = (char)((uint)uVar14 >> 0x18);
  param_2[5] = (char)((uint)uVar14 >> 0x10);
  param_2[8] = (char)((uint)uVar6 >> 0x18);
  *param_2 = 0;
  param_2[6] = (char)((uint)uVar14 >> 8);
  param_2[9] = (char)((uint)uVar6 >> 0x10);
  param_2[10] = (char)((uint)uVar6 >> 8);
  param_2[0xc] = (char)((uint)iVar9 >> 0x18);
  param_2[0xd] = (char)((uint)iVar9 >> 0x10);
  param_2[0xe] = (char)((uint)iVar9 >> 8);
  return 0x10;
}
