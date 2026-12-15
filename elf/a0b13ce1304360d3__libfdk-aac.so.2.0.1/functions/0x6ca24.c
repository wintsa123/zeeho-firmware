// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006ca10、FUN_00099d3c、FUN_00099f5c、FUN_0006c0ec、FUN_0009a184，操作全局量 LAB_0006cadc、DAT_000c5e24，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006ca24
// 地址：0x6ca24
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006ca24(int param_1,int param_2,int *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  bool bVar16;
  undefined4 *local_6c;
  int local_60;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [28];
  uint local_2c;

  if (param_1 == 0 || (param_3 == (int *)0x0 || param_4 == 0)) {
    return 0x80;
  }
  pbVar2 = (byte *)FUN_0006ca10(param_4);
  if (pbVar2 == (byte *)0x0) {
    return 0x80;
  }
  iVar4 = *(int *)(param_4 + 0x20);
  uVar5 = (uint)pbVar2[1];
  if (pbVar2[0xc6] != 0) {
    if (uVar5 == 1) {
      pbVar2[0xbc] = 3;
      pbVar2[0xc4] = 3;
    }
    else {
      pbVar2[0xbd] = 3;
      pbVar2[0xc5] = 3;
    }
  }
  FUN_00099d3c(auStack_48,param_1,param_2,0);
  local_2c = 1;
  iVar9 = *(int *)(param_4 + 4);
  local_4c = 2;
  local_50 = pbVar2[1] - 1 & 1 | (*pbVar2 & 1) << 1;
  if ((*pbVar2 == 0) || (bVar1 = pbVar2[1], bVar1 == 0)) {
    uVar7 = (uint)pbVar2[4];
    uVar6 = 3;
LAB_0006cadc:
    local_50 = uVar7 & 1 | local_50 << 1;
    local_4c = uVar6;
  }
  else {
    uVar6 = 2;
    pbVar14 = pbVar2;
    do {
      uVar12 = uVar6;
      if (0 < iVar9) {
        uVar7 = 0;
        do {
          uVar7 = uVar7 + 1;
        } while (1 << (uVar7 & 0xff) <= iVar9);
        uVar12 = uVar7 + uVar6;
        if (uVar12 < 0x20) {
          local_50 = local_50 << (uVar7 & 0xff) | (uint)pbVar14[2] & (&DAT_000c5e24)[uVar7];
          local_4c = uVar12;
        }
        else {
          uVar3 = 0x20 - uVar6;
          bVar16 = uVar3 != 0x20;
          uVar12 = (uVar6 - 0x20) + uVar7;
          uVar6 = (uint)pbVar14[2] & (&DAT_000c5e24)[uVar7];
          if (bVar16) {
            uVar7 = local_50;
          }
          else {
            uVar3 = 0;
          }
          if (bVar16) {
            uVar3 = uVar7 << (uVar3 & 0xff);
          }
          FUN_00099f5c(auStack_48,uVar6 >> (uVar12 & 0xff) | uVar3,0x20);
          local_50 = uVar6;
          local_4c = uVar12;
        }
      }
      pbVar14 = pbVar14 + 1;
      uVar6 = uVar12;
    } while (pbVar2 + bVar1 != pbVar14);
    uVar6 = uVar12 + 1;
    uVar7 = (uint)pbVar2[4];
    if (uVar6 < 0x20) goto LAB_0006cadc;
    FUN_00099f5c(auStack_48,
                 (uVar7 & 1) >> (uVar12 - 0x1f & 0xff) | local_50 << (0x20 - uVar12 & 0xff),0x20);
    local_50 = uVar7 & 1;
    local_4c = uVar12 - 0x1f;
  }
  local_60 = *(int *)(param_4 + 8);
  bVar1 = pbVar2[4];
  if (0 < iVar4) {
    local_6c = (undefined4 *)(param_4 + 0x28);
    iVar9 = 0;
    iVar10 = param_4 + 0x125;
    iVar13 = param_4 + 0xf7;
    pbVar14 = pbVar2 + 5;
    do {
      local_6c = local_6c + 1;
      iVar8 = iVar9 + 1;
      FUN_0006c0ec(&local_50,pbVar14,iVar13,iVar10,pbVar2 + 0xb6,0,iVar9,uVar5,bVar1,*local_6c,0xf);
      iVar9 = iVar8;
      iVar10 = iVar10 + 2;
      iVar13 = iVar13 + 0x17;
      pbVar14 = pbVar14 + 0x2e;
    } while (iVar4 != iVar8);
    pbVar14 = pbVar2 + 0x33;
    iVar9 = 0;
    iVar10 = param_4 + 0x127;
    iVar13 = param_4 + 0x10e;
    do {
      iVar8 = iVar9 + 1;
      FUN_0006c0ec(&local_50,pbVar14,iVar13,iVar10,pbVar2 + 0xbe,1,iVar9,uVar5,bVar1,local_60,0);
      pbVar14 = pbVar14 + 0x2e;
      iVar9 = iVar8;
      iVar10 = iVar10 + 2;
      iVar13 = iVar13 + 0x17;
    } while (iVar4 != iVar8);
    local_60 = *(int *)(param_4 + 8);
  }
  if (uVar5 != 0) {
    pbVar15 = pbVar2 + 0x67;
    pbVar14 = pbVar2 + 0x61;
    do {
      pbVar11 = pbVar14 + 1;
      uVar6 = (uint)*pbVar14;
      if (local_4c + 2 < 0x20) {
        local_50 = uVar6 & 3 | local_50 << 2;
        local_4c = local_4c + 2;
      }
      else {
        uVar7 = uVar6 & 3;
        uVar12 = local_4c - 0x1e;
        FUN_00099f5c(auStack_48,uVar7 >> (uVar12 & 0xff) | local_50 << (0x20 - local_4c & 0xff),0x20
                    );
        uVar6 = (uint)*pbVar14;
        local_50 = uVar7;
        local_4c = uVar12;
      }
      if (1 < uVar6) {
        if (local_4c + 2 < 0x20) {
          local_50 = pbVar14[2] & 3 | local_50 << 2;
          local_4c = local_4c + 2;
        }
        else {
          uVar7 = pbVar14[2] & 3;
          uVar12 = local_4c - 0x1e;
          FUN_00099f5c(auStack_48,local_50 << (0x20 - local_4c & 0xff) | uVar7 >> (uVar12 & 0xff),
                       0x20);
          uVar6 = (uint)*pbVar14;
          local_50 = uVar7;
          local_4c = uVar12;
        }
        if (uVar6 == 3) {
          uVar6 = (uint)pbVar14[4];
          if (uVar6 < 4) {
            uVar7 = (uint)(byte)(&DAT_000bca90)[uVar6];
          }
          else {
            uVar7 = 1;
          }
          if (local_4c + 2 < 0x20) {
            local_50 = uVar6 & 3 | local_50 << 2;
            local_4c = local_4c + 2;
          }
          else {
            uVar12 = local_4c - 0x1e;
            FUN_00099f5c(auStack_48,
                         local_50 << (0x20 - local_4c & 0xff) | (uVar6 & 3) >> (uVar12 & 0xff),0x20)
            ;
            local_50 = uVar6 & 3;
            local_4c = uVar12;
          }
          if (0 < local_60) {
            iVar4 = 0;
            do {
              uVar12 = pbVar15[iVar4] & 1;
              uVar6 = local_4c - 0x1f;
              if (local_4c + 1 < 0x20) {
                local_50 = uVar12 | local_50 << 1;
                local_4c = local_4c + 1;
              }
              else {
                FUN_00099f5c(auStack_48,
                             local_50 << (0x20 - local_4c & 0xff) | uVar12 >> (uVar6 & 0xff),0x20);
                local_50 = uVar12;
                local_4c = uVar6;
              }
              iVar4 = iVar4 + uVar7;
            } while (iVar4 < local_60);
          }
        }
      }
      pbVar15 = pbVar15 + 0x17;
      pbVar14 = pbVar11;
    } while (pbVar2 + 0x61 + uVar5 != pbVar11);
  }
  if (local_2c == 0) {
    FUN_0009a184(auStack_48,local_4c);
LAB_0006ced0:
    local_50 = 0;
    local_4c = 0;
    if (local_2c != 0) goto LAB_0006cc38;
    uVar5 = FUN_0009a1c8(auStack_48);
    FUN_0009a1a4(auStack_48,uVar5 & 7,local_2c & 0xff);
  }
  else {
    if (local_4c != 0) {
      FUN_00099f5c(auStack_48,local_50,local_4c);
      goto LAB_0006ced0;
    }
LAB_0006cc38:
    local_50 = local_4c;
    iVar4 = FUN_0009a1c8(auStack_48);
    FUN_00099f5c(auStack_48,0,-iVar4 & 7);
  }
  if (local_2c == 0) {
    FUN_0009a184(auStack_48,local_4c);
LAB_0006cea4:
    local_50 = 0;
    local_4c = 0;
    if (local_2c != 0) goto LAB_0006cc5e;
    uVar5 = FUN_0009a1c8(auStack_48);
    FUN_0009a1a4(auStack_48,uVar5 & 7,local_2c & 0xff);
  }
  else {
    if (local_4c != 0) {
      FUN_00099f5c(auStack_48,local_50);
      goto LAB_0006cea4;
    }
LAB_0006cc5e:
    local_50 = local_4c;
    iVar4 = FUN_0009a1c8(auStack_48);
    FUN_00099f5c(auStack_48,0,-iVar4 & 7);
  }
  iVar4 = FUN_0006ca10(param_4,1);
  if (iVar4 == 0) {
    return 0x80;
  }
  FUN_000a8b30(iVar4,199);
  *(undefined1 *)(iVar4 + 4) = 1;
  *(undefined1 *)(iVar4 + 1) = 1;
  if (local_2c == 0) {
    FUN_0009a184(auStack_48,local_4c);
  }
  else if (local_4c != 0) {
    FUN_00099f5c(auStack_48,local_50);
  }
  local_50 = 0;
  local_4c = 0;
  iVar4 = FUN_0009a1c8(auStack_48);
  *param_3 = iVar4;
  if (param_2 * 8 < iVar4) {
    return 0x800002;
  }
  if (local_2c == 0) {
    FUN_0009a184(auStack_48,local_4c);
  }
  else {
    if (local_4c == 0) goto LAB_0006ccd2;
    FUN_00099f5c(auStack_48,local_50);
  }
  local_50 = 0;
  local_4c = 0;
  if (local_2c == 0) {
    uVar5 = FUN_0009a1c8(auStack_48);
    FUN_0009a1a4(auStack_48,uVar5 & 7,local_2c & 0xff);
    return 0;
  }
LAB_0006ccd2:
  local_50 = local_4c;
  iVar4 = FUN_0009a1c8(auStack_48);
  FUN_00099f5c(auStack_48,0,-iVar4 & 7);
  return 0;
}
