// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053f1e、FUN_00054026、FUN_00054006、FUN_0005400e、FUN_00053f4e，使用字符串 "P2P: Own listen channel update failed: %d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004eae8
// 地址：0x4eae8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004eae8(int *param_1,undefined4 param_2)

{
  size_t sVar1;
  uint uVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char *__s;
  undefined4 local_14;

  iVar7 = *(int *)(*param_1 + 0x60);
  if ((iVar7 != 0) && ((param_1[0xb8] & 0x800U) != 0)) {
    iVar5 = param_1[0x33];
    iVar3 = *(int *)(iVar5 + 0x174) << 0x1f;
    local_14 = param_2;
    if (iVar3 < 0) {
      FUN_00053f1e(iVar7,*(undefined4 *)(iVar5 + 0x74),iVar3,iVar5,param_1);
    }
    if (*(int *)(param_1[0x33] + 0x174) << 0x1d < 0) {
      FUN_00054026(iVar7,param_1[0x33] + 0x88);
    }
    if ((param_1[0xce] != 0) && (*(int *)(param_1[0x33] + 0x174) << 0x1e < 0)) {
      FUN_00054006(iVar7,*(undefined2 *)(param_1[0xce] + 0xe0));
    }
    if ((param_1[0xce] != 0) && (*(int *)(param_1[0x33] + 0x174) << 0x1b < 0)) {
      FUN_0005400e(iVar7,param_1[0xce] + 0x10);
    }
    if (*(int *)(param_1[0x33] + 0x174) << 0x17 < 0) {
      FUN_00053f4e(iVar7,*(undefined4 *)(param_1[0x33] + 0x78));
      FUN_00053f7c(iVar7,*(undefined4 *)(param_1[0x33] + 0x7c));
      FUN_00053faa(iVar7,*(undefined4 *)(param_1[0x33] + 0x80));
      FUN_00053fd8(iVar7,*(undefined4 *)(param_1[0x33] + 0x84));
    }
    iVar3 = param_1[0x33];
    if (*(int *)(iVar3 + 0x174) << 0x19 < 0) {
      FUN_00054038(iVar7,iVar3 + 0xa4,*(undefined4 *)(iVar3 + 0xcc));
    }
    if (*(int *)(param_1[0x33] + 0x174) << 0x15 < 0) {
      iVar3 = 0;
      FUN_00054054(iVar7);
      do {
        if (*(int *)(param_1[0x33] + iVar3 * 4 + 0x114) != 0) {
          FUN_00054070(iVar7);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 10);
    }
    iVar3 = param_1[0x33];
    if (((*(int *)(iVar3 + 0x174) << 0x1a < 0) && (*(char *)(iVar3 + 0x98) != '\0')) &&
       (*(char *)(iVar3 + 0x99) != '\0')) {
      local_14._0_3_ = CONCAT12(4,CONCAT11(*(char *)(iVar3 + 0x99),*(char *)(iVar3 + 0x98)));
      FUN_000540a6(iVar7,&local_14);
    }
    if (*(int *)(param_1[0x33] + 0x174) << 0x18 < 0) {
      __s = *(char **)(param_1[0x33] + 0xe4);
      if (__s == (char *)0x0) {
        sVar1 = 0;
      }
      else {
        sVar1 = strlen(__s);
      }
      FUN_0005795c(iVar7,__s,sVar1);
    }
    if (*(int *)(param_1[0x33] + 0x174) << 0x16 < 0) {
      FUN_00057ac8(iVar7,*(undefined4 *)(param_1[0x33] + 0xec));
    }
    iVar3 = param_1[0x33];
    if (*(int *)(iVar3 + 0x174) << 0x14 < 0) {
      if ((*(uint *)(iVar3 + 0xd0) == 0) || (*(uint *)(iVar3 + 0xd4) == 0)) {
        iVar3 = FUN_000250fc(&local_14);
        if (iVar3 < 0) {
          uVar4 = 1;
        }
        else {
          FUN_000ebfbc(local_14,3);
          uVar4 = extraout_r1 * 5 + 1U & 0xff;
        }
        uVar6 = 0;
        uVar2 = 0x51;
      }
      else {
        uVar2 = *(uint *)(iVar3 + 0xd0) & 0xff;
        uVar4 = *(uint *)(iVar3 + 0xd4) & 0xff;
        uVar6 = 1;
      }
      iVar3 = FUN_000578f0(iVar7,uVar2,uVar4,uVar6);
      if (iVar3 != 0) {
        FUN_000204c8(5,"P2P: Own listen channel update failed: %d",iVar3);
      }
    }
    iVar3 = param_1[0x33];
    if (*(int *)(iVar3 + 0x174) << 0x13 < 0) {
      if ((*(uint *)(iVar3 + 0xd8) == 0) || (*(uint *)(iVar3 + 0xdc) == 0)) {
        iVar3 = FUN_000250fc(&local_14);
        if (iVar3 < 0) {
          uVar4 = 1;
        }
        else {
          FUN_000ebfbc(local_14,3);
          uVar4 = extraout_r1_00 * 5 + 1U & 0xff;
        }
        uVar6 = 0;
        uVar2 = 0x51;
      }
      else {
        uVar2 = *(uint *)(iVar3 + 0xd8) & 0xff;
        uVar4 = *(uint *)(iVar3 + 0xdc) & 0xff;
        uVar6 = 1;
      }
      iVar3 = FUN_000579a8(iVar7,uVar2,uVar4,uVar6);
      if (iVar3 != 0) {
        FUN_000204c8(5,"P2P: Own oper channel update failed: %d",iVar3);
      }
    }
    iVar3 = param_1[0x33];
    if (*(int *)(iVar3 + 0x174) << 0x12 < 0) {
      iVar3 = FUN_000545ae(iVar7,*(undefined4 *)(iVar3 + 0xf0),*(undefined4 *)(iVar3 + 0xf4));
      if (iVar3 < 0) {
        FUN_000204c8(5,"P2P: Preferred channel list update failed");
      }
      iVar3 = FUN_000579e0(iVar7,param_1[0x33] + 0xf8);
      if (iVar3 < 0) {
        FUN_000204c8(5,"P2P: No GO channel list update failed");
      }
    }
    if (*(int *)(param_1[0x33] + 0x174) << 0xf < 0) {
      FUN_00058ffc(iVar7,*(undefined4 *)(param_1[0x33] + 0x144));
    }
  }
  return;
}
