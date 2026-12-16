// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00038c84、FUN_0002b3e0、FUN_0002b3f8、FUN_0002b574、FUN_0002b530，操作全局量 LAB_00038f26、DAT_00075880，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038cd4
// 地址：0x38cd4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00038cd4(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  size_t __n;
  bool bVar11;
  int local_54 [2];
  int local_4c;
  int local_48;
  undefined1 local_44 [8];
  int local_3c [6];

  __n = 0;
  local_3c[0] = -1;
  local_3c[1] = 0xffffffff;
  local_3c[2] = 0xffffffff;
  local_3c[3] = 0xffffffff;
  local_3c[4] = 0xffffffff;
  local_54[0] = param_2;
  uVar2 = FUN_00038c84(param_2);
  piVar7 = local_3c;
  do {
    uVar9 = 1 << (__n & 0xff);
    uVar6 = 1 << (__n + 0x10 & 0xff);
    if (((uVar9 | uVar6) & uVar2) == 0) break;
    iVar8 = *piVar7;
    iVar10 = param_1 + 0x74;
    local_48 = iVar8;
    if (iVar8 == -1) {
      bVar11 = (uVar9 & uVar2) != 0;
      uVar9 = (uint)bVar11;
      if ((uVar6 & uVar2) == 0) {
        local_44[__n] = bVar11;
      }
      else {
        uVar9 = uVar9 | 2;
        local_44[__n] = (char)uVar9;
      }
      local_4c = -1;
LAB_00038f26:
      iVar3 = (*DAT_00075880)(1,0x2c);
      if (iVar3 == 0) {
        return 3;
      }
      FUN_0002b3e0(iVar3,0xd,&LAB_00038bb8_1,&LAB_00038bc8_1,&DAT_00038bd9);
      iVar10 = FUN_0002b3f8(iVar10,&local_4c,4,iVar3);
      if (iVar10 == 0) {
        FUN_0002b574(iVar3);
        (*DAT_00075874)(iVar3);
        return 3;
      }
    }
    else {
      iVar3 = FUN_0002b530(iVar10,&local_48,4);
      uVar9 = (uint)((uVar9 & uVar2) != 0);
      if ((uVar6 & uVar2) != 0) {
        uVar9 = uVar9 | 2;
      }
      local_44[__n] = (char)uVar9;
      if (iVar3 == 0) {
        local_4c = iVar8;
        local_48 = iVar8;
        iVar3 = FUN_0002b530(iVar10,&local_48,4);
        if (iVar3 == 0) goto LAB_00038f26;
      }
      else if (0 < *(int *)(local_54[0] + 100)) {
        iVar10 = 0;
        piVar4 = (int *)(local_54[0] + 0x48);
        do {
          if (*piVar4 == iVar8) {
            bVar1 = *(byte *)(iVar10 + local_54[0] + 0x5c);
            if (uVar9 == bVar1) {
              iVar10 = *(int *)(iVar3 + 0x24);
              iVar5 = *(int *)(iVar3 + 0x28);
            }
            else {
              iVar10 = *(int *)(iVar3 + 0x24);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                iVar10 = iVar10 + -1;
                *(int *)(iVar3 + 0x24) = iVar10;
              }
              iVar5 = *(int *)(iVar3 + 0x28);
              if ((bVar1 & 2) != 0) {
                iVar5 = iVar5 + -1;
                *(int *)(iVar3 + 0x28) = iVar5;
              }
              if ((int)(uVar9 << 0x1f) < 0) {
                iVar10 = iVar10 + 1;
                *(int *)(iVar3 + 0x24) = iVar10;
              }
              if ((int)(uVar9 << 0x1e) < 0) {
                iVar5 = iVar5 + 1;
                *(int *)(iVar3 + 0x28) = iVar5;
              }
            }
            if (iVar5 == 0) {
              uVar6 = (uint)(iVar10 != 0);
            }
            else {
              uVar6 = iVar10 != 0 | 2;
            }
            if (*(uint *)(iVar3 + 0x18) != uVar6) goto LAB_00038dc0;
            goto LAB_00038df8;
          }
          iVar10 = iVar10 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar10 != *(int *)(local_54[0] + 100));
      }
    }
    *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
    if ((int)(uVar9 << 0x1f) < 0) {
      *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + 1;
    }
    if ((int)(uVar9 << 0x1e) < 0) {
      *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + 1;
    }
    iVar10 = FUN_0002b3f8(iVar3,local_54,4,local_54[0]);
    if (iVar10 == 0) {
      FUN_0002b574(iVar3);
      return 3;
    }
    if (*(int *)(iVar3 + 0x28) == 0) {
      uVar6 = (uint)(*(int *)(iVar3 + 0x24) != 0);
    }
    else {
      uVar6 = *(int *)(iVar3 + 0x24) != 0 | 2;
    }
LAB_00038dc0:
    if (*(code **)(param_1 + 0x44) != (code *)0x0) {
      *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) | 4;
      iVar8 = (**(code **)(param_1 + 0x44))
                        (local_54[0],iVar8,uVar6,*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(iVar3 + 0x20));
      *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) & 0xfb;
      if (iVar8 == -1) goto LAB_00039010;
    }
    *(uint *)(iVar3 + 0x18) = uVar6;
LAB_00038df8:
    __n = __n + 1;
    piVar7 = piVar7 + 1;
  } while (__n != 5);
  iVar8 = local_54[0];
  if (0 < *(int *)(local_54[0] + 100)) {
    iVar10 = 0;
    do {
      iVar3 = *(int *)(iVar8 + (iVar10 + 0x12) * 4);
      if (__n != 0) {
        piVar7 = local_3c;
        do {
          piVar4 = piVar7 + 1;
          if (*piVar7 == iVar3) {
            goto LAB_00038e42;
          }
          piVar7 = piVar4;
        } while (local_3c + __n != piVar4);
      }
      local_48 = iVar3;
      if (iVar3 != -1) {
        iVar8 = FUN_0002b530(param_1 + 0x74,&local_48,4);
        if (iVar8 != 0) {
          iVar5 = *(int *)(iVar8 + 0x1c) + -1;
          uVar2 = (uint)*(byte *)(local_54[0] + iVar10 + 0x5c);
          *(int *)(iVar8 + 0x1c) = iVar5;
          if ((int)(uVar2 << 0x1e) < 0) {
            *(int *)(iVar8 + 0x28) = *(int *)(iVar8 + 0x28) + -1;
          }
          if ((int)(uVar2 << 0x1f) < 0) {
            *(int *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) + -1;
          }
          if (iVar5 != 0) {
            FUN_0002b4d8(iVar8,local_54,4);
            iVar8 = local_54[0];
            goto LAB_00038e42;
          }
          if (*(code **)(param_1 + 0x44) != (code *)0x0) {
            *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) | 4;
            iVar5 = (**(code **)(param_1 + 0x44))
                              (local_54[0],iVar3,4,*(undefined4 *)(param_1 + 0x48),
                               *(undefined4 *)(iVar8 + 0x20));
            *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) & 0xfb;
            if (iVar5 == -1) {
LAB_00039010:
              *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) | 0x10;
              return 0xb;
            }
          }
          local_48 = iVar3;
          FUN_0002b574(iVar8);
          FUN_0002b4d8(param_1 + 0x74,&local_48,4);
        }
        iVar8 = local_54[0];
      }
LAB_00038e42:
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(iVar8 + 100));
  }
  memcpy((void *)(iVar8 + 0x48),local_3c,__n * 4);
  memcpy((void *)(iVar8 + 0x5c),local_44,__n);
  *(size_t *)(iVar8 + 100) = __n;
  return 0;
}
