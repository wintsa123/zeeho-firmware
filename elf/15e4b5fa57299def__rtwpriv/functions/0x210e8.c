// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021660、FUN_00010f70、FUN_00011130、FUN_000219a2、FUN_000215a8，操作全局量 DAT_0003ee18、DAT_0003ede8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000210e8
// 地址：0x210e8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_000210e8(int *param_1,uint *param_2,uint *param_3,int *param_4,uint param_5)

{
  byte *pbVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  bool bVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  uint *puVar17;
  int iVar18;
  int local_40;
  byte *local_2c;

  if (DAT_0003ee18 == '\0') {
    FUN_00021660();
  }
  local_40 = 0;
  *param_4 = 0;
  pbVar14 = (byte *)(*param_1 + 2);
  while( true ) {
    uVar6 = (uint)*pbVar14;
    pbVar16 = pbVar14 + 1;
    if (uVar6 != 0x30) break;
    local_40 = local_40 + 1;
    pbVar14 = pbVar16;
  }
  if ((&DAT_0003ede8)[uVar6] == '\0') {
    if (uVar6 == 0x2e) {
      pbVar11 = pbVar16;
      if ((&DAT_0003ede8)[pbVar14[1]] != '\0') {
        do {
          pbVar14 = pbVar11;
          pbVar11 = pbVar14 + 1;
        } while (*pbVar14 == 0x30);
        local_40 = 1;
        iVar18 = 1 - (uint)(byte)(&DAT_0003ede8)[*pbVar14];
        if (1 < (byte)(&DAT_0003ede8)[*pbVar14]) {
          iVar18 = 0;
        }
        goto LAB_00021146;
      }
    }
    else {
      pbVar11 = pbVar14;
    }
    uVar6 = 0;
    iVar18 = 1;
  }
  else {
    iVar18 = 0;
    local_40 = local_40 + 1;
    pbVar16 = (byte *)0x0;
LAB_00021146:
    pbVar9 = pbVar14;
    do {
      pbVar11 = pbVar9;
      pbVar9 = pbVar11 + 1;
    } while ((&DAT_0003ede8)[*pbVar11] != '\0');
    if (*pbVar11 == 0x2e) {
      pbVar1 = pbVar9;
      if (pbVar16 == (byte *)0x0) {
        do {
          pbVar11 = pbVar1;
          pbVar1 = pbVar11 + 1;
          pbVar16 = pbVar9;
        } while ((&DAT_0003ede8)[*pbVar11] != '\0');
        goto LAB_000211a0;
      }
    }
    else {
LAB_000211a0:
      uVar6 = 0;
      if (pbVar16 == (byte *)0x0) goto LAB_000211b2;
    }
    uVar6 = ((int)pbVar16 - (int)pbVar11) * 4;
  }
LAB_000211b2:
  if ((*pbVar11 == 0x50) || (*pbVar11 == 0x70)) {
    if (pbVar11[1] == 0x2b) {
      bVar8 = false;
LAB_000211d2:
      local_2c = pbVar11 + 2;
    }
    else {
      if (pbVar11[1] == 0x2d) {
        bVar8 = true;
        goto LAB_000211d2;
      }
      local_2c = pbVar11 + 1;
      bVar8 = false;
    }
    uVar4 = (uint)(byte)(&DAT_0003ede8)[*local_2c];
    if ((uVar4 - 1 & 0xff) < 0x19) {
      bVar2 = false;
      while( true ) {
        local_2c = local_2c + 1;
        uVar4 = uVar4 - 0x10;
        if (0x18 < ((byte)(&DAT_0003ede8)[*local_2c] - 1 & 0xff)) break;
        if ((uVar4 & 0xf8000000) != 0) {
          bVar2 = true;
        }
        uVar4 = uVar4 * 10 + (uint)(byte)(&DAT_0003ede8)[*local_2c];
      }
      if (bVar8) {
        uVar4 = -uVar4;
      }
      uVar6 = uVar6 + uVar4;
    }
    else {
      bVar2 = false;
      local_2c = pbVar11;
    }
  }
  else {
    bVar8 = false;
    bVar2 = false;
    local_2c = pbVar11;
  }
  if (local_40 == 0) {
    *param_1 = (int)(pbVar14 + -1);
  }
  else {
    *param_1 = (int)local_2c;
  }
  if (iVar18 != 0) {
    return 0;
  }
  if (bVar2) {
    uVar6 = param_2[3];
    if (bVar8) {
      if (uVar6 == 2) {
        if (param_5 != 0) goto LAB_0002147c;
      }
      else if ((uVar6 != 3) || (param_5 == 0)) goto LAB_0002147c;
      iVar18 = FUN_00010f70(0);
      if (iVar18 == 0) {
        return 7;
      }
      *(undefined4 *)(iVar18 + 0x10) = 1;
      *(undefined4 *)(iVar18 + 0x14) = 1;
      goto LAB_0002145e;
    }
    if (uVar6 == 2) {
      if (param_5 != 0) goto LAB_000212b2;
    }
    else if (uVar6 == 3) {
      if (param_5 == 0) goto LAB_000212b2;
    }
    else if (uVar6 != 1) {
LAB_000212b2:
      uVar4 = *param_2;
      iVar18 = 0;
      uVar6 = (int)uVar4 >> 5;
      if ((uVar4 & 0x1f) == 0) {
        uVar10 = uVar6;
      }
      else {
        uVar10 = uVar6 + 1;
      }
      uVar5 = uVar10;
      while (uVar5 = (int)uVar5 >> 1, uVar5 != 0) {
        iVar18 = iVar18 + 1;
      }
      iVar18 = FUN_00010f70(iVar18);
      *param_4 = iVar18;
      if (iVar18 == 0) {
        return 7;
      }
      *(uint *)(iVar18 + 0x10) = uVar10;
      for (iVar15 = 0; iVar15 < (int)uVar6; iVar15 = iVar15 + 1) {
        *(undefined4 *)(iVar18 + iVar15 * 4 + 0x14) = 0xffffffff;
      }
      if ((int)uVar6 < (int)uVar10) {
        *(int *)(iVar18 + (uVar6 & ~((int)uVar4 >> 0x1f)) * 4 + 0x14) =
             0x20 >> (0x20 - (uVar4 & 0x1f) & 0xff);
      }
      *param_3 = param_2[1];
      return 0x11;
    }
    goto LAB_00021406;
  }
  iVar18 = 0;
  for (pbVar16 = pbVar11 + (-1 - (int)pbVar14); 7 < (int)pbVar16;
      pbVar16 = (byte *)((int)pbVar16 >> 1)) {
    iVar18 = iVar18 + 1;
  }
  iVar18 = FUN_00010f70(iVar18);
  if (iVar18 == 0) {
    return 7;
  }
  puVar17 = (uint *)(iVar18 + 0x14);
  uVar4 = 0;
  uVar10 = 0;
  puVar7 = puVar17;
  for (; pbVar14 < pbVar11; pbVar11 = pbVar11 + -1) {
    if (pbVar11[-1] != 0x2e) {
      if (uVar10 == 0x20) {
        *puVar7 = uVar4;
        uVar4 = 0;
        puVar7 = puVar7 + 1;
        uVar10 = 0;
      }
      uVar5 = uVar10 & 0xff;
      uVar10 = uVar10 + 4;
      uVar4 = uVar4 | ((byte)(&DAT_0003ede8)[pbVar11[-1]] & 0xf) << uVar5;
    }
  }
  *puVar7 = uVar4;
  iVar12 = (int)puVar7 + (4 - (int)puVar17) >> 2;
  *(int *)(iVar18 + 0x10) = iVar12;
  iVar15 = FUN_00011130();
  iVar15 = iVar12 * 0x20 - iVar15;
  uVar4 = *param_2;
  if ((int)uVar4 < iVar15) {
    iVar15 = iVar15 - uVar4;
    iVar12 = FUN_000219a2(iVar18,iVar15);
    if (iVar12 == 0) {
      uVar10 = 0;
    }
    else {
      uVar5 = iVar15 - 1;
      uVar10 = 1;
      if ((1 << (uVar5 & 0x1f) & puVar17[(int)uVar5 >> 5]) != 0) {
        if (((int)uVar5 < 1) || (iVar12 = FUN_000219a2(iVar18), iVar12 == 0)) {
          uVar10 = 2;
        }
        else {
          uVar10 = 3;
        }
      }
    }
    FUN_000215a8(iVar18,iVar15);
    uVar6 = uVar6 + iVar15;
  }
  else {
    if (iVar15 < (int)uVar4) {
      iVar18 = FUN_00011334(iVar18,uVar4 - iVar15);
      if (iVar18 == 0) {
        return 7;
      }
      uVar6 = uVar6 - (uVar4 - iVar15);
      puVar17 = (uint *)(iVar18 + 0x14);
    }
    uVar10 = 0;
  }
  if ((int)param_2[2] < (int)uVar6) {
LAB_00021400:
    FUN_00011004(iVar18);
LAB_00021406:
    puVar3 = (undefined4 *)FUN_00009138();
    *puVar3 = 0x22;
    return 0xa3;
  }
  if ((int)uVar6 < (int)param_2[1]) {
    uVar6 = param_2[1] - uVar6;
    if ((int)uVar4 <= (int)uVar6) {
      uVar10 = param_2[3];
      if (uVar10 == 2) {
        if (param_5 == 0) goto LAB_00021434;
      }
      else {
        if (uVar10 != 3) {
          if ((uVar10 != 1) || (uVar6 != uVar4)) goto LAB_00021476;
          if ((int)uVar4 < 2) goto LAB_00021434;
          param_5 = FUN_000219a2(iVar18,uVar4 - 1);
        }
        if (param_5 != 0) {
LAB_00021434:
          *(undefined4 *)(iVar18 + 0x10) = 1;
          *puVar17 = 1;
LAB_0002145e:
          *param_4 = iVar18;
          *param_3 = param_2[1];
          puVar3 = (undefined4 *)FUN_00009138();
          *puVar3 = 0x22;
          return 0x62;
        }
      }
LAB_00021476:
      FUN_00011004(iVar18);
LAB_0002147c:
      puVar3 = (undefined4 *)FUN_00009138();
      *puVar3 = 0x22;
      return 0x50;
    }
    uVar13 = uVar6 - 1;
    if (uVar10 == 0) {
      if (0 < (int)uVar13) {
        uVar10 = FUN_000219a2(iVar18,uVar13);
      }
    }
    else {
      uVar10 = 1;
    }
    uVar4 = uVar4 - uVar6;
    uVar5 = 2;
    if ((1 << (uVar13 & 0x1f) & puVar17[(int)uVar13 >> 5]) != 0) {
      uVar10 = uVar10 | 2;
    }
    FUN_000215a8(iVar18,uVar6);
    uVar6 = param_2[1];
  }
  else {
    uVar5 = 1;
  }
  if (uVar10 == 0) goto LAB_00021588;
  uVar13 = param_2[3];
  if (uVar13 == 2) {
    param_5 = 1 - param_5;
joined_r0x00021502:
    if (param_5 != 0) {
      iVar15 = *(int *)(iVar18 + 0x10);
      iVar18 = FUN_000219ea(iVar18);
      if (iVar18 == 0) {
        return 7;
      }
      if (uVar5 == 2) {
        uVar5 = 2;
        if (uVar4 == *param_2 - 1) {
          if ((1 << (uVar4 & 0x1f) & *(uint *)(iVar18 + 0x14 + ((int)uVar4 >> 5) * 4)) == 0) {
            uVar5 = 2;
          }
          else {
            uVar5 = 1;
          }
        }
      }
      else {
        if ((iVar15 < *(int *)(iVar18 + 0x10)) ||
           (((uVar4 & 0x1f) != 0 &&
            (iVar15 = FUN_00011130(*(undefined4 *)(iVar18 + 0x14 + (iVar15 + 0x3fffffff) * 4)),
            iVar15 < (int)(0x20 - (uVar4 & 0x1f)))))) {
          FUN_000215a8(iVar18,1);
          uVar6 = uVar6 + 1;
          if ((int)param_2[2] < (int)uVar6) goto LAB_00021400;
        }
        uVar5 = 1;
      }
      uVar5 = uVar5 | 0x20;
      goto LAB_00021588;
    }
  }
  else {
    if (uVar13 == 3) goto joined_r0x00021502;
    if ((uVar13 == 1) && ((uVar10 & 2) != 0)) {
      param_5 = (uVar10 | *puVar17) & 1;
      goto joined_r0x00021502;
    }
  }
  uVar5 = uVar5 | 0x10;
LAB_00021588:
  *param_4 = iVar18;
  *param_3 = uVar6;
  return uVar5;
}
