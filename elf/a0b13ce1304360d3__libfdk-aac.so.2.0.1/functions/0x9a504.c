// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00099f5c、FUN_0009a1c8、FUN_0009a184、FUN_0009a1a4，操作全局量 LAB_0009a612、LAB_0009a630，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009a504
// 地址：0x9a504
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009a5aa) */
/* WARNING: Removing unreachable block (ram,0x0009a97a) */
/* WARNING: Removing unreachable block (ram,0x0009a5b2) */
/* WARNING: Removing unreachable block (ram,0x0009a99e) */

void FUN_0009a504(int param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint local_50;
  uint local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  uint local_2c;

  if (param_2[9] == 1) {
    if (param_2[1] != 0) {
      FUN_00099f5c(param_2 + 2,*param_2);
    }
    *param_2 = 0;
    param_2[1] = 0;
    iVar8 = FUN_0009a1c8(param_2 + 2);
    iVar3 = param_1 + param_3 * 0x10;
    *(int *)(iVar3 + 8) = iVar8 - *(int *)(iVar3 + 0xc);
  }
  else {
    iVar8 = *(int *)(param_1 + param_3 * 0x10 + 0xc);
    if (param_2[9] == 0) {
      FUN_0009a184(param_2 + 2,param_2[1]);
    }
    else if (param_2[1] != 0) {
      FUN_00099f5c(param_2 + 2,*param_2);
    }
    *param_2 = 0;
    param_2[1] = 0;
    iVar3 = FUN_0009a1c8(param_2 + 2);
    *(int *)(param_1 + param_3 * 0x10 + 8) = iVar8 - iVar3;
  }
  param_3 = param_3 * 0x10;
  iVar8 = param_1 + param_3;
  if (*(int *)(iVar8 + 4) == 0) {
    *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar8 + 8);
  }
  uVar9 = (uint)*(ushort *)(param_1 + 0x44);
  if (param_2[9] == 0) {
    uStack_48 = param_2[2];
    uStack_44 = param_2[3];
    local_40 = param_2[4];
    uStack_3c = param_2[5];
    uStack_38 = param_2[6];
    uStack_34 = param_2[7];
    local_30 = param_2[8];
    local_2c = param_2[9];
    FUN_0009a184(&uStack_48,param_2[1],0);
    iVar3 = FUN_0009a1c8(&uStack_48);
    local_4c = local_2c;
    iVar5 = *(int *)(param_1 + param_3 + 0xc);
    iVar11 = iVar3 - iVar5;
    if (iVar11 < 0) {
      uVar6 = iVar5 - iVar3;
      if (uVar6 < 0x20) {
        if (local_2c == 0) {
          FUN_0009a184(&uStack_48,uVar6);
          goto LAB_0009a612;
        }
      }
      else if (local_2c == 0) {
        FUN_0009a184(&uStack_48);
      }
      local_4c = 0;
      FUN_0009a184(&uStack_48,uVar6,local_2c & 0xff);
    }
    else {
      if (local_2c == 0) {
        FUN_0009a184(&uStack_48);
      }
      local_4c = 0;
      FUN_0009a1a4(&uStack_48,iVar11,local_2c & 0xff);
    }
  }
  else {
    FUN_00099d3c(&uStack_48,param_2[6],param_2[7],param_2[2]);
    iVar3 = *(int *)(param_1 + param_3 + 0xc);
    local_2c = 0;
    if (iVar3 < 0) {
      uVar6 = -iVar3;
      if (uVar6 < 0x1f || iVar3 == -0x1f) {
        FUN_0009a184(&uStack_48,uVar6,0);
        local_4c = 0;
      }
      else {
        FUN_0009a184(&uStack_48,0,0);
        local_4c = 0;
        FUN_0009a184(&uStack_48,uVar6,local_2c & 0xff);
      }
    }
    else {
      FUN_0009a184(&uStack_48,0,0);
      local_4c = 0;
      FUN_0009a1a4(&uStack_48,iVar3,local_2c & 0xff);
    }
  }
LAB_0009a612:
  uVar6 = *(uint *)(iVar8 + 4);
  uVar13 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
  if ((int)uVar6 < 1) {
LAB_0009a630:
    uVar12 = uVar13 & 0xfffffff8;
    uVar6 = uVar13;
  }
  else {
    uVar6 = *(uint *)(param_1 + param_3 + 8);
    uVar12 = uVar6 & 0xfffffff8;
    if ((int)uVar13 <= (int)uVar12) goto LAB_0009a630;
  }
  iVar8 = *(int *)(param_1 + 0x30);
  uVar7 = uVar6 & 7;
  local_50 = local_4c;
  if (iVar8 == 0) {
    uVar2 = *(ushort *)(param_1 + 0x36);
    uVar1 = *(ushort *)(param_1 + 0x34);
    if (0 < (int)uVar12) {
      uVar6 = 0;
      do {
        if (local_4c == 0) {
          local_50 = FUN_00099df8(&uStack_48);
          local_4c = 0x1f;
          uVar4 = local_50 >> 0x1f;
        }
        else {
          uVar4 = local_50 >> (local_4c - 1 & 0xff) & 1;
          local_4c = local_4c - 1;
        }
        uVar6 = uVar6 + 1;
        uVar10 = (uint)uVar1;
        if (((uVar9 & uVar2) != 0) == uVar4) {
          uVar10 = 0;
        }
        uVar9 = (uVar9 & 0x7fff) << 1 ^ uVar10;
      } while (uVar6 != uVar12);
    }
  }
  else {
    if (0 < (int)uVar6 >> 5) {
      iVar3 = 0;
      do {
        uVar4 = 0x20 - local_4c;
        uVar10 = 0;
        if ((int)uVar4 < 1) {
          local_4c = local_4c - 0x20;
        }
        else {
          if (uVar4 == 0x20) {
            uVar10 = 0;
          }
          else {
            uVar10 = local_50 << (uVar4 & 0xff);
          }
          local_50 = FUN_00099df8(&uStack_48);
        }
        uVar10 = uVar10 | local_50 >> (local_4c & 0xff);
        iVar3 = iVar3 + 1;
        uVar9 = (uint)*(ushort *)(iVar8 + (uVar10 >> 0x18 ^ uVar9 >> 8) * 2) ^ uVar9 << 8;
        uVar9 = (uint)*(ushort *)(iVar8 + (((uVar9 & 0xffff) >> 8 ^ uVar10 >> 0x10) & 0xff) * 2) ^
                (uVar9 & 0xffff) << 8;
        uVar9 = (uint)*(ushort *)(iVar8 + (((uVar10 ^ uVar9) & 0xffff) >> 8) * 2) ^
                (uVar9 & 0xffff) << 8;
        uVar9 = ((uint)*(ushort *)(iVar8 + ((uVar10 ^ uVar9 >> 8) & 0xff) * 2) ^
                (uVar9 & 0xffff) << 8) & 0xffff;
      } while (iVar3 != (int)uVar6 >> 5);
    }
    uVar6 = uVar6 & 0x18;
    if (uVar6 != 0) {
      uVar4 = uVar6 - local_4c;
      if ((int)uVar4 < 1) {
        uVar4 = 0;
      }
      else {
        if (uVar4 == 0x20) {
          uVar4 = 0;
        }
        else {
          uVar4 = local_50 << (uVar4 & 0xff);
        }
        local_50 = FUN_00099df8(&uStack_48);
        local_4c = local_4c + 0x20;
      }
      local_4c = local_4c - uVar6;
      uVar10 = uVar6 - 8;
      if (-1 < (int)(uVar6 - 8)) {
        do {
          bVar14 = uVar10 != 0;
          uVar9 = ((uint)*(ushort *)
                          (iVar8 + (((local_50 >> (local_4c & 0xff) | uVar4) &
                                    (&DAT_000c5e24)[uVar6]) >> (uVar10 & 0xff) & 0xff ^ uVar9 >> 8)
                                   * 2) ^ uVar9 << 8) & 0xffff;
          uVar10 = uVar10 - 8;
        } while (bVar14);
      }
    }
  }
  uVar13 = uVar13 - uVar12;
  if (uVar7 != 0) {
    uVar1 = *(ushort *)(param_1 + 0x36);
    uVar6 = 0;
    uVar2 = *(ushort *)(param_1 + 0x34);
    do {
      if (local_4c == 0) {
        local_50 = FUN_00099df8(&uStack_48);
        local_4c = 0x1f;
        uVar12 = local_50 >> 0x1f;
      }
      else {
        uVar12 = local_50 >> (local_4c - 1 & 0xff) & 1;
        local_4c = local_4c - 1;
      }
      uVar6 = uVar6 + 1;
      uVar4 = (uint)uVar2;
      if (((uVar1 & uVar9) != 0) == uVar12) {
        uVar4 = 0;
      }
      uVar9 = (uVar9 & 0x7fff) << 1 ^ uVar4;
    } while (uVar7 != uVar6);
    uVar13 = uVar13 - uVar7;
  }
  if (uVar13 != 0) {
    bVar14 = *(int *)(param_1 + 0x30) != 0;
    iVar8 = 0;
    if (bVar14) {
      iVar8 = uVar13 - 8;
    }
    if ((bVar14 && uVar13 != 8) && iVar8 < 0 == (bVar14 && SBORROW4(uVar13,8))) {
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        uVar9 = ((uint)*(ushort *)(*(int *)(param_1 + 0x30) + (uVar9 >> 8) * 2) ^ uVar9 << 8) &
                0xffff;
      } while ((int)uVar13 >> 3 != iVar8);
      uVar13 = uVar13 & 7;
      if (uVar13 == 0) goto LAB_0009a738;
      uVar1 = *(ushort *)(param_1 + 0x36);
      uVar2 = *(ushort *)(param_1 + 0x34);
    }
    else {
      uVar1 = *(ushort *)(param_1 + 0x36);
      uVar2 = *(ushort *)(param_1 + 0x34);
      if ((int)uVar13 < 1) goto LAB_0009a738;
    }
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1;
      uVar12 = 0;
      if ((uVar9 & uVar1) != 0) {
        uVar12 = (uint)uVar2;
      }
      uVar9 = uVar12 ^ (uVar9 & 0x7fff) << 1;
    } while (uVar6 != uVar13);
  }
LAB_0009a738:
  *(short *)(param_1 + 0x44) = (short)uVar9;
  *(undefined1 *)(param_1 + param_3) = 0;
  uVar9 = *(int *)(param_1 + 0x40) + 1;
  *(uint *)(param_1 + 0x40) =
       uVar9 - (((uint)((ulonglong)uVar9 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar9 / 3);
  return;
}
