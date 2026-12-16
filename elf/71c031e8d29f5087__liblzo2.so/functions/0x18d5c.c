// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00018f22、LAB_00018df4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018d5c
// 地址：0x18d5c
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00018d5c(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  char *pcVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined2 uVar19;
  char cVar20;
  uint uVar21;
  char *pcVar22;
  bool bVar23;
  char *local_30;

  if (param_4 == 0) {
    uVar9 = *(uint *)(param_2 + 0x44);
    iVar17 = uVar9 + 1;
    iVar14 = uVar9 + 2;
    uVar19 = (undefined2)uVar9;
    uVar12 = *(uint *)(param_2 + 4);
    *(int *)(param_1 + 0x30) = param_3 + *(int *)(param_1 + 0x30);
  }
  else {
    param_3 = param_3 - param_4;
    uVar9 = *(uint *)(param_2 + 0x44);
    if (param_3 == 0) {
      uVar12 = *(uint *)(param_2 + 4);
      iVar17 = uVar9 + 1;
      iVar14 = uVar9 + 2;
      uVar19 = (undefined2)uVar9;
    }
    else {
      uVar12 = *(uint *)(param_2 + 4);
      uVar6 = uVar9;
      iVar10 = param_3;
      do {
        iVar15 = *(int *)(param_2 + 0x48);
        if (*(int *)(param_2 + 0x54) == 0) {
          iVar14 = param_2 + iVar15;
          iVar14 = param_2 + (((uint)*(byte *)(iVar14 + 0x5e) ^
                              ((uint)*(byte *)(iVar14 + 0x5d) ^ (uint)*(byte *)(iVar14 + 0x5c) << 5)
                              << 5) * 0x13ebe000 >> 0x12) * 2;
          *(short *)(iVar14 + 0x1f058) = *(short *)(iVar14 + 0x1f058) + -1;
        }
        else {
          *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + -1;
        }
        uVar9 = uVar6 + 1;
        iVar14 = param_2 + (((uint)*(byte *)(param_2 + uVar6 + 0x5e) ^
                            ((uint)*(byte *)(param_2 + uVar9 + 0x5c) ^
                            (uint)*(byte *)(param_2 + uVar6 + 0x5c) << 5) << 5) * 0x13ebe000 >> 0x12
                           ) * 2;
        sVar2 = *(short *)(iVar14 + 0x1f058);
        if (sVar2 == 0) {
          uVar19 = 0xffff;
        }
        else {
          uVar19 = *(undefined2 *)(iVar14 + 0x505c);
        }
        iVar17 = param_2 + uVar6 * 2;
        *(undefined2 *)(iVar17 + 0xd05c) = uVar19;
        *(short *)(iVar14 + 0x505c) = (short)uVar6;
        *(short *)(iVar17 + 0x1605a) = (short)uVar12 + 1;
        *(short *)(iVar14 + 0x1f058) = sVar2 + 1;
        iVar14 = *(int *)(param_2 + 0x2c);
        puVar7 = *(undefined1 **)(iVar14 + 0x1c);
        if (puVar7 < *(undefined1 **)(iVar14 + 0x24)) {
          uVar6 = *(uint *)(param_2 + 0x40);
          *(undefined1 **)(iVar14 + 0x1c) = puVar7 + 1;
          uVar5 = *puVar7;
          *(undefined1 *)(param_2 + uVar6 + 0x5c) = uVar5;
          if (uVar6 < uVar12) {
            *(undefined1 *)(*(int *)(param_2 + 0x50) + uVar6) = uVar5;
            uVar6 = *(uint *)(param_2 + 0x40);
            iVar15 = *(int *)(param_2 + 0x48);
            uVar12 = *(uint *)(param_2 + 4);
            uVar9 = *(int *)(param_2 + 0x44) + 1;
          }
        }
        else {
          if (*(int *)(param_2 + 0x24) != 0) {
            *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + -1;
          }
          uVar6 = *(uint *)(param_2 + 0x40);
          *(undefined1 *)(param_2 + uVar6 + 0x5c) = 0;
          if (uVar6 < uVar12) {
            *(undefined1 *)(*(int *)(param_2 + 0x50) + uVar6) = 0;
            uVar6 = *(uint *)(param_2 + 0x40);
            iVar15 = *(int *)(param_2 + 0x48);
            uVar12 = *(uint *)(param_2 + 4);
            uVar9 = *(int *)(param_2 + 0x44) + 1;
          }
        }
        uVar21 = *(uint *)(param_2 + 0x4c);
        uVar6 = uVar6 + 1;
        if (uVar6 == uVar21) {
          uVar6 = 0;
        }
        *(uint *)(param_2 + 0x40) = uVar6;
        if (uVar21 == uVar9) {
          uVar19 = 0;
          iVar14 = 2;
          uVar9 = 0;
          iVar17 = 1;
          *(undefined4 *)(param_2 + 0x44) = 0;
        }
        else {
          iVar17 = uVar9 + 1;
          iVar14 = uVar9 + 2;
          uVar19 = (undefined2)uVar9;
          *(uint *)(param_2 + 0x44) = uVar9;
        }
        uVar6 = iVar15 + 1;
        if (uVar21 == uVar6) {
          uVar6 = 0;
        }
        iVar10 = iVar10 + -1;
        *(uint *)(param_2 + 0x48) = uVar6;
        uVar6 = uVar9;
      } while (iVar10 != 0);
    }
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1 + param_3;
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 2;
  uVar21 = (uint)*(byte *)(param_2 + uVar9 + 0x5c);
  iVar14 = param_2 + (((uint)*(byte *)(param_2 + iVar14 + 0x5c) ^
                      ((uint)*(byte *)(iVar17 + param_2 + 0x5c) ^ uVar21 << 5) << 5) * 0x13ebe000 >>
                     0x12) * 2;
  uVar1 = *(ushort *)(iVar14 + 0x1f058);
  uVar6 = (uint)uVar1;
  if (uVar6 == 0) {
    *(undefined2 *)(param_2 + (uVar9 + 0x682c) * 2 + 4) = 0xffff;
    *(undefined2 *)(iVar14 + 0x1f058) = 1;
    *(undefined2 *)(iVar14 + 0x505c) = uVar19;
    uVar18 = *(uint *)(param_2 + 0x24);
    *(uint *)(param_2 + 0x28) = uVar21;
    if (uVar18 < 3) goto LAB_00018f22;
    uVar6 = 2;
    iVar14 = 0;
LAB_00018df4:
    iVar17 = *(int *)(param_2 + 0x48);
    *(short *)(param_2 + (uVar9 + 0xb02c) * 2 + 2) = (short)uVar6;
    iVar10 = *(int *)(param_2 + 0x54);
  }
  else {
    uVar3 = *(ushort *)(iVar14 + 0x505c);
    *(ushort *)(param_2 + (uVar9 + 0x682c) * 2 + 4) = uVar3;
    *(ushort *)(iVar14 + 0x1f058) = uVar1 + 1;
    uVar8 = *(uint *)(param_2 + 0xc);
    if (uVar8 == 0 || uVar6 <= uVar8) {
      *(undefined2 *)(iVar14 + 0x505c) = uVar19;
      uVar18 = *(uint *)(param_2 + 0x24);
      *(uint *)(param_2 + 0x28) = uVar21;
      if (2 < uVar18) {
        pcVar22 = (char *)(param_2 + 0x5c + uVar9);
        local_30 = (char *)(uVar18 + uVar9 + param_2 + 0x5c);
        cVar20 = pcVar22[1];
        goto LAB_000190a4;
      }
    }
    else {
      *(undefined2 *)(iVar14 + 0x505c) = uVar19;
      uVar18 = *(uint *)(param_2 + 0x24);
      *(uint *)(param_2 + 0x28) = uVar21;
      if (2 < uVar18) {
        pcVar22 = (char *)(param_2 + 0x5c + uVar9);
        local_30 = (char *)(uVar18 + uVar9 + param_2 + 0x5c);
        cVar20 = pcVar22[1];
        uVar6 = uVar8;
LAB_000190a4:
        uVar21 = 2;
        do {
          uVar8 = (uint)uVar3;
          uVar6 = uVar6 - 1;
          pcVar11 = (char *)(param_2 + 0x5c + uVar8);
          if ((((pcVar11[uVar21 - 1] == cVar20) && (pcVar11[uVar21] == pcVar22[uVar21])) &&
              (*pcVar11 == *pcVar22)) && (pcVar11[1] == pcVar22[1])) {
            pcVar11 = pcVar11 + 2;
            pcVar4 = pcVar22 + 3;
            do {
              pcVar13 = pcVar4;
              if (local_30 <= pcVar13) break;
              pcVar11 = pcVar11 + 1;
              pcVar4 = pcVar13 + 1;
            } while (*pcVar13 == *pcVar11);
            uVar16 = (int)pcVar13 - (int)pcVar22;
            if (uVar21 < uVar16) {
              *(uint *)(param_2 + 0x1c) = uVar16;
              *(uint *)(param_2 + 0x30) = uVar8;
              if (((uVar16 == uVar18) || (*(uint *)(param_2 + 0x10) <= uVar16)) ||
                 (*(ushort *)(param_2 + (uVar8 + 0xb02c) * 2 + 2) < uVar16)) break;
              cVar20 = pcVar22[uVar16 - 1];
              uVar21 = uVar16;
            }
          }
          uVar3 = *(ushort *)(param_2 + (uVar8 + 0x682c) * 2 + 4);
        } while (uVar6 != 0);
        uVar6 = *(uint *)(param_2 + 0x1c);
        if (uVar6 < 3) {
          iVar14 = 0;
        }
        else {
          uVar21 = *(uint *)(param_2 + 0x30);
          if (uVar21 < uVar9) {
            iVar14 = -uVar21;
          }
          else {
            iVar14 = *(int *)(param_2 + 0x4c) - uVar21;
          }
          iVar14 = uVar9 + iVar14;
          *(int *)(param_2 + 0x20) = iVar14;
        }
        goto LAB_00018df4;
      }
    }
LAB_00018f22:
    if (uVar18 == 0) {
      *(undefined4 *)(param_2 + 0x28) = 0xffffffff;
    }
    iVar14 = 0;
    uVar6 = 2;
    *(short *)(param_2 + (uVar9 + 0xb02c) * 2 + 2) = (short)uVar12 + 1;
    iVar10 = *(int *)(param_2 + 0x54);
    iVar17 = *(int *)(param_2 + 0x48);
  }
  if (iVar10 == 0) {
    iVar10 = param_2 + iVar17;
    iVar10 = param_2 + (((uint)*(byte *)(iVar10 + 0x5e) ^
                        ((uint)*(byte *)(iVar10 + 0x5d) ^ (uint)*(byte *)(iVar10 + 0x5c) << 5) << 5)
                        * 0x13ebe000 >> 0x12) * 2;
    *(short *)(iVar10 + 0x1f058) = *(short *)(iVar10 + 0x1f058) + -1;
  }
  else {
    *(int *)(param_2 + 0x54) = iVar10 + -1;
  }
  iVar10 = *(int *)(param_2 + 0x2c);
  *(uint *)(param_1 + 8) = uVar6;
  *(int *)(param_1 + 0xc) = iVar14;
  puVar7 = *(undefined1 **)(iVar10 + 0x1c);
  if (puVar7 < *(undefined1 **)(iVar10 + 0x24)) {
    uVar9 = *(uint *)(param_2 + 0x40);
    *(undefined1 **)(iVar10 + 0x1c) = puVar7 + 1;
    uVar5 = *puVar7;
    *(undefined1 *)(param_2 + uVar9 + 0x5c) = uVar5;
  }
  else {
    if (uVar18 != 0) {
      *(uint *)(param_2 + 0x24) = uVar18 - 1;
    }
    uVar9 = *(uint *)(param_2 + 0x40);
    uVar5 = 0;
    *(undefined1 *)(param_2 + uVar9 + 0x5c) = 0;
  }
  if (uVar9 < uVar12) {
    *(undefined1 *)(*(int *)(param_2 + 0x50) + uVar9) = uVar5;
    uVar9 = *(uint *)(param_2 + 0x40);
    iVar17 = *(int *)(param_2 + 0x48);
  }
  iVar14 = *(int *)(param_2 + 0x4c);
  *(uint *)(param_2 + 0x40) = uVar9 + 1;
  iVar17 = iVar17 + 1;
  if (uVar9 + 1 == iVar14) {
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  iVar10 = *(int *)(param_2 + 0x44) + 1;
  if (iVar14 == iVar10) {
    iVar10 = 0;
  }
  *(int *)(param_2 + 0x44) = iVar10;
  if (iVar14 == iVar17) {
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  if (iVar14 != iVar17) {
    *(int *)(param_2 + 0x48) = iVar17;
  }
  bVar23 = -1 < *(int *)(param_2 + 0x28);
  iVar14 = *(int *)(param_1 + 0x2c);
  if (bVar23) {
    uVar9 = *(uint *)(param_2 + 0x24);
    *(uint *)(param_1 + 4) = uVar9 + 1;
  }
  else {
    uVar9 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (bVar23) {
    uVar9 = ~uVar9;
  }
  *(uint *)(param_1 + 0x18) = uVar9 + *(int *)(param_1 + 0x1c);
  if (((iVar14 != 0) && (*(code **)(iVar14 + 8) != (code *)0x0)) &&
     (*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x30))) {
    (**(code **)(iVar14 + 8))(iVar14,*(uint *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),0);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 0x400;
  }
  return 0;
}
