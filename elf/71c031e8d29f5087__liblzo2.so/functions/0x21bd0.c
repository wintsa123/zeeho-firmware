// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00021f88、LAB_00021e06，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021bd0
// 地址：0x21bd0
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00021bd0(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  ushort uVar2;
  short sVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined2 uVar17;
  undefined1 *puVar18;
  ushort *puVar19;
  char cVar20;
  bool bVar21;
  undefined1 *local_58;
  int local_54;
  int local_50;
  undefined2 local_4c;
  ushort *local_48;
  uint local_44;
  uint local_40;

  if (param_4 == 0) {
    local_50 = *(int *)(param_2 + 0x2c);
    uVar10 = *(uint *)(param_2 + 0x40);
    uVar7 = *(uint *)(param_2 + 0x44);
    puVar18 = *(undefined1 **)(local_50 + 0x1c);
    iVar14 = uVar7 + 2;
    local_54 = uVar7 + 1;
    local_58 = *(undefined1 **)(local_50 + 0x24);
    uVar11 = *(uint *)(param_2 + 0x48);
    local_44 = *(uint *)(param_2 + 4);
    local_4c = (undefined2)uVar7;
    local_48 = (ushort *)(param_2 + 0x5c + uVar7);
    *(int *)(param_1 + 0x30) = param_3 + *(int *)(param_1 + 0x30);
  }
  else {
    param_3 = param_3 - param_4;
    local_50 = *(int *)(param_2 + 0x2c);
    puVar19 = (ushort *)(param_2 + 0x5c);
    if (param_3 == 0) {
      puVar18 = *(undefined1 **)(local_50 + 0x1c);
      local_58 = *(undefined1 **)(local_50 + 0x24);
      uVar10 = *(uint *)(param_2 + 0x40);
      uVar7 = *(uint *)(param_2 + 0x44);
      uVar11 = *(uint *)(param_2 + 0x48);
      iVar14 = uVar7 + 2;
      local_44 = *(uint *)(param_2 + 4);
      local_54 = uVar7 + 1;
      local_4c = (undefined2)uVar7;
      local_48 = (ushort *)((int)puVar19 + uVar7);
    }
    else {
      puVar18 = *(undefined1 **)(local_50 + 0x1c);
      local_58 = *(undefined1 **)(local_50 + 0x24);
      uVar11 = *(uint *)(param_2 + 0x48);
      local_44 = *(uint *)(param_2 + 4);
      uVar10 = *(uint *)(param_2 + 0x40);
      uVar15 = *(uint *)(param_2 + 0x44);
      local_54 = param_3;
      do {
        if (*(int *)(param_2 + 0x54) == 0) {
          iVar14 = param_2 + uVar11;
          iVar14 = param_2 + (((uint)*(byte *)(iVar14 + 0x5e) ^
                              ((uint)*(byte *)(iVar14 + 0x5d) ^ (uint)*(byte *)(iVar14 + 0x5c) << 5)
                              << 5) * 0x13ebe000 >> 0x12) * 2;
          *(short *)(iVar14 + 0x15058) = *(short *)(iVar14 + 0x15058) + -1;
          iVar14 = param_2 + (uint)*(ushort *)((int)puVar19 + uVar11) * 2;
          if (*(ushort *)(iVar14 + 0x1d058) == uVar11) {
            *(undefined2 *)(iVar14 + 0x1d058) = 0xffff;
          }
        }
        else {
          *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + -1;
        }
        uVar7 = uVar15 + 1;
        iVar14 = param_2 + (((uint)*(byte *)(param_2 + uVar15 + 0x5e) ^
                            ((uint)*(byte *)(param_2 + uVar7 + 0x5c) ^
                            (uint)*(byte *)(param_2 + uVar15 + 0x5c) << 5) << 5) * 0x13ebe000 >>
                           0x12) * 2;
        sVar3 = *(short *)(iVar14 + 0x15058);
        if (sVar3 == 0) {
          uVar17 = 0xffff;
        }
        else {
          uVar17 = *(undefined2 *)(iVar14 + 0x305c);
        }
        iVar8 = param_2 + uVar15 * 2;
        *(undefined2 *)(iVar8 + 0xb05c) = uVar17;
        *(short *)(iVar14 + 0x305c) = (short)uVar15;
        *(short *)((int)&Elf32_Phdr_ARRAY_00010034[1].p_offset + iVar8 + 2) = (short)local_44 + 1;
        *(short *)(iVar14 + 0x15058) = sVar3 + 1;
        *(short *)(param_2 + (*(ushort *)((int)puVar19 + uVar15) + 0xe82c) * 2) = (short)uVar15;
        if (puVar18 < local_58) {
          *(undefined1 **)(local_50 + 0x1c) = puVar18 + 1;
          uVar1 = *puVar18;
          if (local_44 <= uVar10) {
            puVar18 = puVar18 + 1;
          }
          *(undefined1 *)(param_2 + uVar10 + 0x5c) = uVar1;
          if (uVar10 < local_44) {
            *(undefined1 *)(*(int *)(param_2 + 0x50) + uVar10) = uVar1;
            goto LAB_00021f88;
          }
        }
        else {
          if (*(int *)(param_2 + 0x24) != 0) {
            *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + -1;
          }
          *(undefined1 *)(param_2 + uVar10 + 0x5c) = 0;
          if (uVar10 < local_44) {
            *(undefined1 *)(*(int *)(param_2 + 0x50) + uVar10) = 0;
LAB_00021f88:
            local_50 = *(int *)(param_2 + 0x2c);
            uVar10 = *(uint *)(param_2 + 0x40);
            uVar11 = *(uint *)(param_2 + 0x48);
            puVar18 = *(undefined1 **)(local_50 + 0x1c);
            uVar7 = *(int *)(param_2 + 0x44) + 1;
            local_44 = *(uint *)(param_2 + 4);
            local_58 = *(undefined1 **)(local_50 + 0x24);
          }
        }
        uVar15 = *(uint *)(param_2 + 0x4c);
        uVar10 = uVar10 + 1;
        *(uint *)(param_2 + 0x40) = uVar10;
        if (uVar10 == uVar15) {
          *(undefined4 *)(param_2 + 0x40) = 0;
          uVar10 = 0;
        }
        if (uVar15 == uVar7) {
          local_4c = 0;
          uVar7 = 0;
          iVar14 = 2;
          iVar8 = 1;
          *(undefined4 *)(param_2 + 0x44) = 0;
          local_48 = puVar19;
        }
        else {
          iVar8 = uVar7 + 1;
          iVar14 = uVar7 + 2;
          local_4c = (undefined2)uVar7;
          *(uint *)(param_2 + 0x44) = uVar7;
          local_48 = (ushort *)((int)puVar19 + uVar7);
        }
        uVar11 = uVar11 + 1;
        if (uVar15 == uVar11) {
          *(undefined4 *)(param_2 + 0x48) = 0;
          uVar11 = 0;
        }
        else {
          *(uint *)(param_2 + 0x48) = uVar11;
        }
        local_54 = local_54 + -1;
        uVar15 = uVar7;
      } while (local_54 != 0);
      local_54 = iVar8;
    }
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1 + param_3;
  }
  iVar8 = param_2 + 0x5c;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 1;
  uVar16 = (uint)*(byte *)(param_2 + uVar7 + 0x5c);
  iVar14 = param_2 + (((uint)*(byte *)(iVar14 + param_2 + 0x5c) ^
                      ((uint)*(byte *)(param_2 + local_54 + 0x5c) ^ uVar16 << 5) << 5) * 0x13ebe000
                     >> 0x12) * 2;
  uVar2 = *(ushort *)(iVar14 + 0x15058);
  uVar15 = (uint)uVar2;
  if (uVar15 == 0) {
    local_40 = 0xffff;
    *(undefined2 *)(param_2 + (uVar7 + 0x582c) * 2 + 4) = 0xffff;
    *(undefined2 *)(iVar14 + 0x15058) = 1;
    uVar13 = uVar15;
  }
  else {
    local_40 = (uint)*(ushort *)(iVar14 + 0x305c);
    *(ushort *)(param_2 + (uVar7 + 0x582c) * 2 + 4) = *(ushort *)(iVar14 + 0x305c);
    *(ushort *)(iVar14 + 0x15058) = uVar2 + 1;
    uVar13 = *(uint *)(param_2 + 0xc);
    if (uVar13 == 0 || uVar15 <= uVar13) {
      uVar13 = uVar15;
    }
  }
  *(undefined2 *)(iVar14 + 0x305c) = local_4c;
  uVar15 = *(uint *)(param_2 + 0x24);
  *(uint *)(param_2 + 0x28) = uVar16;
  if (uVar15 < 2) {
    if (uVar15 == 0) {
      *(undefined4 *)(param_2 + 0x28) = 0xffffffff;
    }
    iVar5 = 0;
    uVar16 = 1;
    *(short *)(param_2 + (uVar7 + 0x802c) * 2 + 2) = (short)local_44 + 1;
    iVar14 = *(int *)(param_2 + 0x54);
    goto joined_r0x00021e18;
  }
  uVar6 = (uint)*(ushort *)(param_2 + (*local_48 + 0xe82c) * 2);
  if (uVar6 == 0xffff) {
    iVar5 = 0;
    uVar16 = 1;
  }
  else {
    uVar16 = 2;
    *(undefined4 *)(param_2 + 0x1c) = 2;
    *(uint *)(param_2 + 0x30) = uVar6;
    if (uVar15 == 2) {
      uVar16 = 2;
    }
    else {
      cVar20 = *(char *)((int)local_48 + 1);
      iVar14 = uVar13 - 1;
      if (uVar13 != 0) {
        do {
          pcVar9 = (char *)(iVar8 + local_40);
          if ((((pcVar9[uVar16 - 1] == cVar20) &&
               (pcVar9[uVar16] == *(char *)((int)local_48 + uVar16))) &&
              (*pcVar9 == (char)*local_48)) && (pcVar9[1] == *(char *)((int)local_48 + 1))) {
            pcVar9 = pcVar9 + 2;
            pcVar4 = (char *)((int)local_48 + 3);
            do {
              pcVar12 = pcVar4;
              if ((char *)(uVar15 + uVar7 + iVar8) <= pcVar12) break;
              pcVar9 = pcVar9 + 1;
              pcVar4 = pcVar12 + 1;
            } while (*pcVar12 == *pcVar9);
            uVar13 = (int)pcVar12 - (int)local_48;
            if (uVar16 < uVar13) {
              *(uint *)(param_2 + 0x1c) = uVar13;
              *(uint *)(param_2 + 0x30) = local_40;
              if (((uVar15 == uVar13) || (*(uint *)(param_2 + 0x10) <= uVar13)) ||
                 (*(ushort *)(param_2 + (local_40 + 0x802c) * 2 + 2) < uVar13)) break;
              cVar20 = *(char *)((int)local_48 + (uVar13 - 1));
              uVar16 = uVar13;
            }
          }
          iVar14 = iVar14 + -1;
          local_40 = (uint)*(ushort *)(param_2 + (local_40 + 0x582c) * 2 + 4);
        } while (iVar14 != -1);
        uVar16 = *(uint *)(param_2 + 0x1c);
        if (uVar16 < 2) {
          iVar5 = 0;
          goto LAB_00021e06;
        }
        uVar6 = *(uint *)(param_2 + 0x30);
      }
    }
    if (uVar6 < uVar7) {
      iVar5 = uVar7 - uVar6;
    }
    else {
      iVar5 = (*(int *)(param_2 + 0x4c) + uVar7) - uVar6;
    }
    *(int *)(param_2 + 0x20) = iVar5;
  }
LAB_00021e06:
  *(short *)(param_2 + (uVar7 + 0x802c) * 2 + 2) = (short)uVar16;
  iVar14 = *(int *)(param_2 + 0x54);
joined_r0x00021e18:
  if (iVar14 == 0) {
    iVar14 = param_2 + uVar11;
    iVar14 = param_2 + (((uint)*(byte *)(iVar14 + 0x5e) ^
                        ((uint)*(byte *)(iVar14 + 0x5d) ^ (uint)*(byte *)(iVar14 + 0x5c) << 5) << 5)
                        * 0x13ebe000 >> 0x12) * 2;
    *(short *)(iVar14 + 0x15058) = *(short *)(iVar14 + 0x15058) + -1;
    iVar14 = param_2 + (uint)*(ushort *)(iVar8 + uVar11) * 2;
    if (*(ushort *)(iVar14 + 0x1d058) == uVar11) {
      *(undefined2 *)(iVar14 + 0x1d058) = 0xffff;
    }
  }
  else {
    *(int *)(param_2 + 0x54) = iVar14 + -1;
  }
  *(undefined2 *)(param_2 + (*local_48 + 0xe82c) * 2) = local_4c;
  *(uint *)(param_1 + 8) = uVar16;
  *(int *)(param_1 + 0xc) = iVar5;
  if (puVar18 < local_58) {
    *(undefined1 **)(local_50 + 0x1c) = puVar18 + 1;
    uVar1 = *puVar18;
    *(undefined1 *)(param_2 + uVar10 + 0x5c) = uVar1;
    if (uVar10 < local_44) {
      *(undefined1 *)(*(int *)(param_2 + 0x50) + uVar10) = uVar1;
      uVar10 = *(uint *)(param_2 + 0x40);
      uVar11 = *(uint *)(param_2 + 0x48);
      local_54 = *(int *)(param_2 + 0x44) + 1;
    }
  }
  else {
    if (uVar15 != 0) {
      *(uint *)(param_2 + 0x24) = uVar15 - 1;
    }
    *(undefined1 *)(param_2 + uVar10 + 0x5c) = 0;
    if (uVar10 < local_44) {
      *(undefined1 *)(*(int *)(param_2 + 0x50) + uVar10) = 0;
      uVar10 = *(uint *)(param_2 + 0x40);
      uVar11 = *(uint *)(param_2 + 0x48);
      local_54 = *(int *)(param_2 + 0x44) + 1;
    }
  }
  iVar8 = *(int *)(param_2 + 0x4c);
  *(uint *)(param_2 + 0x40) = uVar10 + 1;
  iVar14 = *(int *)(param_1 + 0x2c);
  if (uVar10 + 1 == iVar8) {
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  if (iVar8 == local_54) {
    local_54 = 0;
  }
  if (iVar8 == uVar11 + 1) {
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  else {
    *(uint *)(param_2 + 0x48) = uVar11 + 1;
  }
  *(int *)(param_2 + 0x44) = local_54;
  bVar21 = -1 < *(int *)(param_2 + 0x28);
  if (bVar21) {
    uVar7 = *(uint *)(param_2 + 0x24);
    *(uint *)(param_1 + 4) = uVar7 + 1;
  }
  else {
    uVar7 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (bVar21) {
    uVar7 = ~uVar7;
  }
  *(uint *)(param_1 + 0x18) = uVar7 + *(int *)(param_1 + 0x1c);
  if (((iVar14 != 0) && (*(code **)(iVar14 + 8) != (code *)0x0)) &&
     (*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x30))) {
    (**(code **)(iVar14 + 8))(iVar14,*(uint *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),0);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 0x400;
  }
  return 0;
}
