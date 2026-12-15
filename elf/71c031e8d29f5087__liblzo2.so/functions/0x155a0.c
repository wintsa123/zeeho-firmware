// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "_ITM_registerTMCloneTable"，并访问全局量 LAB_0001574e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000155a0
// 地址：0x155a0
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000155a0(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  char cVar16;
  undefined4 uVar17;
  uint uVar18;
  char *pcVar19;
  bool bVar20;
  char *local_30;

  if (param_4 == 0) {
    uVar4 = *(uint *)(param_2 + 0x44);
    iVar13 = uVar4 + 1;
    iVar11 = uVar4 + 2;
    uVar18 = *(uint *)(param_2 + 4);
    *(int *)(param_1 + 0x30) = param_3 + *(int *)(param_1 + 0x30);
  }
  else {
    param_3 = param_3 - param_4;
    uVar4 = *(uint *)(param_2 + 0x44);
    if (param_3 == 0) {
      uVar18 = *(uint *)(param_2 + 4);
      iVar13 = uVar4 + 1;
      iVar11 = uVar4 + 2;
    }
    else {
      uVar18 = *(uint *)(param_2 + 4);
      iVar5 = param_3;
      do {
        iVar13 = *(int *)(param_2 + 0x48);
        if (*(int *)(param_2 + 0x54) == 0) {
          iVar11 = param_2 + iVar13;
          iVar11 = param_2 + (((uint)*(byte *)(iVar11 + 0x5e) ^
                              ((uint)*(byte *)(iVar11 + 0x5d) ^ (uint)*(byte *)(iVar11 + 0x5c) << 5)
                              << 5) * 0x13ebe000 >> 0x12) * 4;
          *(int *)(iVar11 + 0xa5054) = *(int *)(iVar11 + 0xa5054) + -1;
        }
        else {
          *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + -1;
        }
        uVar14 = uVar4 + 1;
        iVar15 = param_2 + (((uint)*(byte *)(param_2 + uVar4 + 0x5e) ^
                            ((uint)*(byte *)(param_2 + uVar14 + 0x5c) ^
                            (uint)*(byte *)(param_2 + uVar4 + 0x5c) << 5) << 5) * 0x13ebe000 >> 0x12
                           ) * 4;
        iVar11 = *(int *)(iVar15 + 0xa5054);
        if (iVar11 == 0) {
          uVar17 = 0xffffffff;
        }
        else {
          uVar17 = *(undefined4 *)("_ITM_registerTMCloneTable" + iVar15);
        }
        iVar9 = param_2 + uVar4 * 4;
        *(undefined4 *)(iVar9 + 0x2105c) = uVar17;
        *(uint *)("_ITM_registerTMCloneTable" + iVar15) = uVar4;
        *(uint *)(iVar9 + 0x63058) = uVar18 + 1;
        *(int *)(iVar15 + 0xa5054) = iVar11 + 1;
        iVar11 = *(int *)(param_2 + 0x2c);
        puVar8 = *(undefined1 **)(iVar11 + 0x1c);
        if (puVar8 < *(undefined1 **)(iVar11 + 0x24)) {
          uVar4 = *(uint *)(param_2 + 0x40);
          *(undefined1 **)(iVar11 + 0x1c) = puVar8 + 1;
          uVar2 = *puVar8;
          *(undefined1 *)(param_2 + uVar4 + 0x5c) = uVar2;
          if (uVar4 < uVar18) {
            *(undefined1 *)(*(int *)(param_2 + 0x50) + uVar4) = uVar2;
            uVar4 = *(uint *)(param_2 + 0x40);
            iVar13 = *(int *)(param_2 + 0x48);
            uVar18 = *(uint *)(param_2 + 4);
            uVar14 = *(int *)(param_2 + 0x44) + 1;
          }
        }
        else {
          if (*(int *)(param_2 + 0x24) != 0) {
            *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + -1;
          }
          uVar4 = *(uint *)(param_2 + 0x40);
          *(undefined1 *)(param_2 + uVar4 + 0x5c) = 0;
          if (uVar4 < uVar18) {
            *(undefined1 *)(*(int *)(param_2 + 0x50) + uVar4) = 0;
            uVar4 = *(uint *)(param_2 + 0x40);
            iVar13 = *(int *)(param_2 + 0x48);
            uVar18 = *(uint *)(param_2 + 4);
            uVar14 = *(int *)(param_2 + 0x44) + 1;
          }
        }
        uVar3 = *(uint *)(param_2 + 0x4c);
        uVar4 = uVar4 + 1;
        uVar7 = iVar13 + 1;
        if (uVar4 == uVar3) {
          uVar4 = 0;
        }
        *(uint *)(param_2 + 0x40) = uVar4;
        if (uVar3 == uVar14) {
          iVar11 = 2;
          iVar13 = 1;
          uVar4 = 0;
          *(undefined4 *)(param_2 + 0x44) = 0;
        }
        else {
          iVar13 = uVar14 + 1;
          iVar11 = uVar14 + 2;
          *(uint *)(param_2 + 0x44) = uVar14;
          uVar4 = uVar14;
        }
        if (uVar3 == uVar7) {
          uVar7 = 0;
        }
        iVar5 = iVar5 + -1;
        *(uint *)(param_2 + 0x48) = uVar7;
      } while (iVar5 != 0);
    }
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1 + param_3;
  }
  uVar7 = 2;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 2;
  uVar3 = (uint)*(byte *)(param_2 + uVar4 + 0x5c);
  iVar13 = param_2 + (((uint)*(byte *)(iVar11 + param_2 + 0x5c) ^
                      ((uint)*(byte *)(iVar13 + param_2 + 0x5c) ^ uVar3 << 5) << 5) * 0x13ebe000 >>
                     0x12) * 4;
  uVar14 = *(uint *)(iVar13 + 0xa5054);
  if (uVar14 == 0) {
    *(undefined4 *)(param_2 + (uVar4 + 0x8416) * 4 + 4) = 0xffffffff;
    *(undefined4 *)(iVar13 + 0xa5054) = 1;
    *(uint *)("_ITM_registerTMCloneTable" + iVar13) = uVar4;
    uVar12 = *(uint *)(param_2 + 0x24);
    *(uint *)(param_2 + 0x28) = uVar3;
    iVar13 = 0;
    if (uVar12 < 3) goto LAB_0001574e;
LAB_00015628:
    iVar11 = *(int *)(param_2 + 0x48);
    *(uint *)(param_2 + (uVar4 + 0x18c16) * 4) = uVar7;
    iVar5 = *(int *)(param_2 + 0x54);
  }
  else {
    iVar11 = *(int *)("_ITM_registerTMCloneTable" + iVar13);
    *(int *)(param_2 + (uVar4 + 0x8416) * 4 + 4) = iVar11;
    *(uint *)(iVar13 + 0xa5054) = uVar14 + 1;
    uVar7 = *(uint *)(param_2 + 0xc);
    if (uVar7 == 0 || uVar14 <= uVar7) {
      *(uint *)("_ITM_registerTMCloneTable" + iVar13) = uVar4;
      uVar12 = *(uint *)(param_2 + 0x24);
      *(uint *)(param_2 + 0x28) = uVar3;
      if (2 < uVar12) {
        pcVar19 = (char *)(param_2 + 0x5c + uVar4);
        local_30 = (char *)(uVar12 + uVar4 + param_2 + 0x5c);
        cVar16 = pcVar19[1];
        goto LAB_000158c4;
      }
    }
    else {
      *(uint *)("_ITM_registerTMCloneTable" + iVar13) = uVar4;
      uVar12 = *(uint *)(param_2 + 0x24);
      *(uint *)(param_2 + 0x28) = uVar3;
      if (2 < uVar12) {
        pcVar19 = (char *)(param_2 + 0x5c + uVar4);
        local_30 = (char *)(uVar12 + uVar4 + param_2 + 0x5c);
        cVar16 = pcVar19[1];
        uVar14 = uVar7;
LAB_000158c4:
        uVar7 = 2;
        do {
          uVar14 = uVar14 - 1;
          pcVar6 = (char *)(param_2 + 0x5c + iVar11);
          if ((((pcVar6[uVar7 - 1] == cVar16) && (pcVar6[uVar7] == pcVar19[uVar7])) &&
              (*pcVar6 == *pcVar19)) && (pcVar6[1] == pcVar19[1])) {
            pcVar6 = pcVar6 + 2;
            pcVar1 = pcVar19 + 3;
            do {
              pcVar10 = pcVar1;
              if (local_30 <= pcVar10) break;
              pcVar6 = pcVar6 + 1;
              pcVar1 = pcVar10 + 1;
            } while (*pcVar10 == *pcVar6);
            uVar3 = (int)pcVar10 - (int)pcVar19;
            if (uVar7 < uVar3) {
              *(uint *)(param_2 + 0x1c) = uVar3;
              *(int *)(param_2 + 0x30) = iVar11;
              if (((uVar3 == uVar12) || (*(uint *)(param_2 + 0x10) <= uVar3)) ||
                 (*(uint *)(param_2 + (iVar11 + 0x18c16) * 4) < uVar3)) break;
              cVar16 = pcVar19[uVar3 - 1];
              uVar7 = uVar3;
            }
          }
          iVar11 = *(int *)(param_2 + (iVar11 + 0x8416) * 4 + 4);
        } while (uVar14 != 0);
        uVar7 = *(uint *)(param_2 + 0x1c);
        if (uVar7 < 3) {
          iVar13 = 0;
        }
        else {
          uVar14 = *(uint *)(param_2 + 0x30);
          if (uVar14 < uVar4) {
            iVar13 = -uVar14;
          }
          else {
            iVar13 = *(int *)(param_2 + 0x4c) - uVar14;
          }
          iVar13 = uVar4 + iVar13;
          *(int *)(param_2 + 0x20) = iVar13;
        }
        goto LAB_00015628;
      }
    }
LAB_0001574e:
    if (uVar12 == 0) {
      *(undefined4 *)(param_2 + 0x28) = 0xffffffff;
    }
    iVar13 = 0;
    uVar7 = 2;
    *(uint *)(param_2 + (uVar4 + 0x18c16) * 4) = uVar18 + 1;
    iVar5 = *(int *)(param_2 + 0x54);
    iVar11 = *(int *)(param_2 + 0x48);
  }
  if (iVar5 == 0) {
    iVar5 = param_2 + iVar11;
    iVar5 = param_2 + (((uint)*(byte *)(iVar5 + 0x5e) ^
                       ((uint)*(byte *)(iVar5 + 0x5d) ^ (uint)*(byte *)(iVar5 + 0x5c) << 5) << 5) *
                       0x13ebe000 >> 0x12) * 4;
    *(int *)(iVar5 + 0xa5054) = *(int *)(iVar5 + 0xa5054) + -1;
  }
  else {
    *(int *)(param_2 + 0x54) = iVar5 + -1;
  }
  iVar5 = *(int *)(param_2 + 0x2c);
  *(uint *)(param_1 + 8) = uVar7;
  *(int *)(param_1 + 0xc) = iVar13;
  puVar8 = *(undefined1 **)(iVar5 + 0x1c);
  if (puVar8 < *(undefined1 **)(iVar5 + 0x24)) {
    uVar4 = *(uint *)(param_2 + 0x40);
    *(undefined1 **)(iVar5 + 0x1c) = puVar8 + 1;
    uVar2 = *puVar8;
    *(undefined1 *)(param_2 + uVar4 + 0x5c) = uVar2;
  }
  else {
    if (uVar12 != 0) {
      *(uint *)(param_2 + 0x24) = uVar12 - 1;
    }
    uVar4 = *(uint *)(param_2 + 0x40);
    uVar2 = 0;
    *(undefined1 *)(param_2 + uVar4 + 0x5c) = 0;
  }
  if (uVar4 < uVar18) {
    *(undefined1 *)(*(int *)(param_2 + 0x50) + uVar4) = uVar2;
    uVar4 = *(uint *)(param_2 + 0x40);
    iVar11 = *(int *)(param_2 + 0x48);
  }
  iVar13 = *(int *)(param_2 + 0x4c);
  *(uint *)(param_2 + 0x40) = uVar4 + 1;
  iVar11 = iVar11 + 1;
  if (uVar4 + 1 == iVar13) {
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  iVar5 = *(int *)(param_2 + 0x44) + 1;
  if (iVar13 == iVar5) {
    iVar5 = 0;
  }
  *(int *)(param_2 + 0x44) = iVar5;
  if (iVar13 == iVar11) {
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  if (iVar13 != iVar11) {
    *(int *)(param_2 + 0x48) = iVar11;
  }
  bVar20 = -1 < *(int *)(param_2 + 0x28);
  iVar13 = *(int *)(param_1 + 0x2c);
  if (bVar20) {
    uVar4 = *(uint *)(param_2 + 0x24);
    *(uint *)(param_1 + 4) = uVar4 + 1;
  }
  else {
    uVar4 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (bVar20) {
    uVar4 = ~uVar4;
  }
  *(uint *)(param_1 + 0x18) = uVar4 + *(int *)(param_1 + 0x1c);
  if (((iVar13 != 0) && (*(code **)(iVar13 + 8) != (code *)0x0)) &&
     (*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x30))) {
    (**(code **)(iVar13 + 8))(iVar13,*(uint *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),0);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 0x400;
  }
  return 0;
}
