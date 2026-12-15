// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a5410、FUN_001a9198、FUN_00197ec8、FUN_001a56ac、FUN_001a5474，使用字符串 "Forcing HTTP/1.1 for NTLM"，并访问全局量 LAB_001a5af4，根据条件分支处理。
// 名称：FUN_001a5a98
// 地址：0x1a5a98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a5a98(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = *param_1;
  uVar4 = *(uint *)(iVar5 + 0xf0);
  if (param_1[0x5f] == 0) {
    uVar3 = 0xffffffbf;
  }
  else {
    uVar3 = 0xffffffff;
  }
  if (uVar4 - 100 < 100) {
    return 0;
  }
  if ((int)((uint)*(byte *)(iVar5 + 0xe64) << 0x1a) < 0) {
    if (*(char *)(iVar5 + 0xa6d) < '\0') {
      return 0x16;
    }
    return 0;
  }
  uVar1 = *(byte *)((int)param_1 + 0x255) & 1;
  if (param_1[0x5f] != 0) {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
LAB_001a5af4:
    if ((int)((uint)*(byte *)((int)param_1 + 0x255) << 0x1e) < 0) {
      iVar6 = 0;
      goto LAB_001a5afa;
    }
LAB_001a5bb2:
    if (((((int)uVar4 < 300) && (-1 < (int)((uint)*(byte *)(iVar5 + 0xc78) << 0x1f))) &&
        ((int)((uint)*(byte *)((int)param_1 + 0x256) << 0x1f) < 0)) &&
       (*(int *)(iVar5 + 0x7fc) != 1 && *(int *)(iVar5 + 0x7fc) != 6)) {
      iVar6 = (*DAT_003624e8)(*(undefined4 *)(iVar5 + 0xa78));
      *(int *)(iVar5 + 0x11c) = iVar6;
      if (iVar6 == 0) {
        return 0x1b;
      }
      *(byte *)(iVar5 + 0xc78) = *(byte *)(iVar5 + 0xc78) | 1;
    }
  }
  else {
    uVar1 = 0x191;
    if (uVar4 != 0x191) {
      if ((int)uVar4 < 300) {
        uVar1 = *(byte *)((int)param_1 + 0x256) & 1;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 == 0) goto LAB_001a5af4;
    }
    iVar6 = FUN_001a5410(iVar5 + 0xc6c,uVar3,uVar1,uVar4,param_4);
    if (iVar6 == 0) {
      *(byte *)(iVar5 + 0xe64) = *(byte *)(iVar5 + 0xe64) | 0x20;
    }
    if ((*(int *)(iVar5 + 0xc70) == 8) && (0xb < param_1[0x61])) {
      FUN_001a9198(iVar5,"Forcing HTTP/1.1 for NTLM");
      FUN_00197ec8(param_1,1);
      *(undefined4 *)(*param_1 + 0x800) = 2;
    }
    if ((int)((uint)*(byte *)((int)param_1 + 0x255) << 0x1e) < 0) {
      uVar4 = *(uint *)(iVar5 + 0xf0);
LAB_001a5afa:
      uVar1 = 0x197;
      if (uVar4 != 0x197) {
        uVar1 = (uint)*(byte *)((int)param_1 + 0x256);
        if ((int)uVar4 < 300) {
          uVar4 = uVar1 & 1;
        }
        else {
          uVar4 = 0;
        }
        if (uVar4 == 0) goto LAB_001a5b16;
      }
      iVar2 = FUN_001a5410(iVar5 + 0xc7c,0xffffffbf,uVar1,uVar4,param_4);
      if (iVar2 == 0) {
        *(byte *)(iVar5 + 0xe64) = *(byte *)(iVar5 + 0xe64) | 0x20;
        goto LAB_001a5b16;
      }
    }
    else {
LAB_001a5b16:
      if (iVar6 == 0) {
        uVar4 = *(uint *)(iVar5 + 0xf0);
        goto LAB_001a5bb2;
      }
    }
    if (((*(int *)(iVar5 + 0x7fc) != 1 && *(int *)(iVar5 + 0x7fc) != 6) &&
        (-1 < (int)((uint)*(byte *)((int)param_1 + 0x256) << 0x1e))) &&
       (iVar6 = FUN_001a56ac(param_1), iVar6 != 0)) {
      return iVar6;
    }
    (*DAT_003624e0)(*(undefined4 *)(iVar5 + 0x11c));
    *(undefined4 *)(iVar5 + 0x11c) = 0;
    iVar6 = (*DAT_003624e8)(*(undefined4 *)(iVar5 + 0xa78));
    *(int *)(iVar5 + 0x11c) = iVar6;
    if (iVar6 == 0) {
      return 0x1b;
    }
  }
  iVar6 = FUN_001a5474(param_1);
  if (iVar6 == 0) {
    return 0;
  }
  FUN_001a9238(iVar5,"The requested URL returned error: %d",*(undefined4 *)(iVar5 + 0xf0));
  return 0x16;
}
