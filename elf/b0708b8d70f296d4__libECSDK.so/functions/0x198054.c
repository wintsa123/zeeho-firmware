// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00197fb0、FUN_001af6b0、FUN_001af724、FUN_001af80c、FUN_001af854，操作全局量 LAB_00198184、LAB_00198294，根据条件分支处理，包含循环遍历。
// 名称：FUN_00198054
// 地址：0x198054
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00198054(int param_1,int param_2)

{
  int *__src;
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  size_t __n;
  int local_6c [2];
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50 [11];

  __src = local_50 + 5;
  local_50[0] = -1;
  local_50[1] = 0xffffffff;
  local_50[2] = 0xffffffff;
  local_50[3] = 0xffffffff;
  local_50[4] = 0xffffffff;
  uVar8 = 0;
  local_6c[0] = param_2;
  uVar1 = FUN_00197fb0(param_2,local_50);
  do {
    uVar5 = 1 << (uVar8 & 0xff);
    uVar6 = 1 << (uVar8 + 0x10 & 0xff);
    if (((uVar5 | uVar6) & uVar1) == 0) {
      __n = uVar8 << 2;
      goto LAB_00198184;
    }
    iVar10 = local_50[uVar8];
    uVar5 = (uint)((uVar5 & uVar1) != 0);
    uVar6 = uVar6 & uVar1;
    iVar9 = param_1 + 0x60;
    local_64 = iVar10;
    if (iVar10 == -1) {
      if (uVar6 != 0) {
        uVar5 = uVar5 | 2;
      }
      __src[uVar8] = uVar5;
      local_58 = -1;
      local_54 = -1;
LAB_00198294:
      iVar2 = (*DAT_003624ec)(1,0x2c);
      if (iVar2 == 0) {
        return 3;
      }
      iVar4 = FUN_001af6b0(iVar2,0xd,0x197f2d,&LAB_00197f3c_1,&DAT_00197f4d);
      if ((iVar4 != 0) || (iVar9 = FUN_001af724(iVar9,&local_58,4,iVar2), iVar9 == 0)) {
        (*DAT_003624e0)(iVar2);
        return 3;
      }
LAB_00198120:
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
      if ((int)(uVar5 << 0x1f) < 0) {
        *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
      }
      if ((int)(uVar5 << 0x1e) < 0) {
        *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 1;
      }
      iVar9 = FUN_001af724(iVar2,local_6c,4,local_6c[0]);
      if (iVar9 == 0) {
        return 3;
      }
      uVar5 = (uint)(*(int *)(iVar2 + 0x24) != 0);
      if (*(int *)(iVar2 + 0x28) != 0) {
        uVar5 = uVar5 | 2;
      }
LAB_0019815c:
      if (*(code **)(param_1 + 0x34) != (code *)0x0) {
        (**(code **)(param_1 + 0x34))
                  (local_6c[0],iVar10,uVar5,*(undefined4 *)(param_1 + 0x38),
                   *(undefined4 *)(iVar2 + 0x1c));
      }
      *(uint *)(iVar2 + 0x18) = uVar5;
    }
    else {
      iVar2 = FUN_001af80c(iVar9,&local_64,4);
      if (uVar6 != 0) {
        uVar5 = uVar5 | 2;
      }
      __src[uVar8] = uVar5;
      if (iVar2 == 0) {
        local_58 = iVar10;
        local_54 = iVar10;
        iVar2 = FUN_001af80c(iVar9,&local_54,4);
        if (iVar2 == 0) goto LAB_00198294;
        goto LAB_00198120;
      }
      if (*(int *)(local_6c[0] + 0x6c) < 1) goto LAB_00198120;
      if (iVar10 == *(int *)(local_6c[0] + 0x44)) {
        iVar9 = 0;
      }
      else {
        iVar9 = 0;
        piVar3 = (int *)(local_6c[0] + 0x48);
        do {
          iVar9 = iVar9 + 1;
          if (iVar9 == *(int *)(local_6c[0] + 0x6c)) goto LAB_00198120;
          iVar4 = *piVar3;
          piVar3 = piVar3 + 1;
        } while (iVar4 != iVar10);
      }
      iVar4 = *(int *)(iVar2 + 0x28);
      uVar6 = *(uint *)(local_6c[0] + (iVar9 + 0x16) * 4);
      iVar9 = *(int *)(iVar2 + 0x24);
      if (uVar5 != uVar6) {
        if ((int)(uVar6 << 0x1f) < 0) {
          iVar9 = iVar9 + -1;
          *(int *)(iVar2 + 0x24) = iVar9;
        }
        if ((int)(uVar6 << 0x1e) < 0) {
          iVar4 = iVar4 + -1;
          *(int *)(iVar2 + 0x28) = iVar4;
        }
        if ((int)(uVar5 << 0x1f) < 0) {
          iVar9 = iVar9 + 1;
          *(int *)(iVar2 + 0x24) = iVar9;
        }
        if ((int)(uVar5 << 0x1e) < 0) {
          iVar4 = iVar4 + 1;
          *(int *)(iVar2 + 0x28) = iVar4;
        }
      }
      uVar5 = (uint)(iVar9 != 0);
      if (iVar4 != 0) {
        uVar5 = uVar5 | 2;
      }
      if (*(uint *)(iVar2 + 0x18) != uVar5) goto LAB_0019815c;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 != 5);
  __n = 0x14;
LAB_00198184:
  iVar9 = local_6c[0];
  if (0 < *(int *)(local_6c[0] + 0x6c)) {
    iVar10 = 0;
    do {
      iVar2 = *(int *)(iVar9 + iVar10 * 4 + 0x44);
      if (uVar8 == 0) {
LAB_001981c8:
        local_60 = iVar2;
        if (iVar2 != -1) {
          iVar9 = FUN_001af80c(param_1 + 0x60,&local_60,4);
          if (iVar9 != 0) {
            iVar4 = *(int *)(local_6c[0] + (iVar10 + 0x16) * 4);
            iVar7 = *(int *)(iVar9 + 0x20) + -1;
            *(int *)(iVar9 + 0x20) = iVar7;
            if (iVar4 << 0x1e < 0) {
              *(int *)(iVar9 + 0x28) = *(int *)(iVar9 + 0x28) + -1;
            }
            if (iVar4 << 0x1f < 0) {
              *(int *)(iVar9 + 0x24) = *(int *)(iVar9 + 0x24) + -1;
            }
            if (iVar7 == 0) {
              if (*(code **)(param_1 + 0x34) != (code *)0x0) {
                (**(code **)(param_1 + 0x34))
                          (local_6c[0],iVar2,4,*(undefined4 *)(param_1 + 0x38),
                           *(undefined4 *)(iVar9 + 0x1c));
              }
              local_5c = iVar2;
              FUN_001af854(iVar9);
              FUN_001af7b8(param_1 + 0x60,&local_5c,4);
              iVar9 = local_6c[0];
              goto LAB_0019824c;
            }
            FUN_001af7b8(iVar9,local_6c,4);
          }
          iVar9 = local_6c[0];
        }
      }
      else if (iVar2 != local_50[0]) {
        uVar1 = 0;
        do {
          uVar1 = uVar1 + 1;
          if (uVar1 == uVar8) goto LAB_001981c8;
        } while (local_50[uVar1] != iVar2);
      }
LAB_0019824c:
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(iVar9 + 0x6c));
  }
  memcpy((void *)(iVar9 + 0x44),local_50,__n);
  memcpy((void *)(iVar9 + 0x58),__src,__n);
  *(uint *)(iVar9 + 0x6c) = uVar8;
  return 0;
}
