// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020e90、FUN_00053c98、FUN_00053cd6、FUN_0005a760、FUN_0005a948，使用字符串 "enabled"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000566f0
// 地址：0x566f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000566f0(int param_1,int param_2,void *param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  size_t __n;
  uint __n_00;
  undefined1 auStack_194 [80];
  int local_144;

  if (param_5 != 0) {
    iVar1 = 0;
    if (*(int *)(param_1 + 0x638) != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x638) + 4);
    }
    if ((*(int *)(param_1 + 0x660) != 0) &&
       (iVar5 = *(int *)(*(int *)(param_1 + 0x660) + 0x2c), iVar5 != 0)) {
      iVar1 = iVar1 + *(int *)(iVar5 + 4);
    }
    iVar1 = FUN_00020e90(iVar1 + 200);
    if (iVar1 == 0) {
      __n_00 = 0xffffffff;
    }
    else {
      if (*(int *)(param_1 + 0x638) != 0) {
        FUN_00053c98();
      }
      if ((*(int *)(param_1 + 0x660) != 0) && (*(int *)(*(int *)(param_1 + 0x660) + 0x2c) != 0)) {
        FUN_00053c98(iVar1);
      }
      uVar4 = 0;
      if (param_2 != 0) {
        uVar4 = FUN_00053cd6(param_1,param_2);
      }
      uVar2 = FUN_0005a760(iVar1);
      FUN_0005a948(iVar1,*(undefined1 *)(param_1 + 0x49c),0);
      if (*(uint *)(param_1 + 0x588) != 0) {
        FUN_0005aeac(iVar1,*(undefined2 *)(param_1 + 0x584),*(uint *)(param_1 + 0x588) & 0xffff);
      }
      FUN_0005aba8(iVar1,param_1,uVar4);
      FUN_0005a79c(iVar1,uVar2);
      __n_00 = *(uint *)(iVar1 + 4);
      if (param_4 < __n_00) {
        __n_00 = 0xffffffff;
      }
      else {
        memcpy(param_3,*(void **)(iVar1 + 8),__n_00);
      }
      FUN_00020f40(iVar1);
    }
    return __n_00;
  }
  if (param_6 != 0) {
    memset(auStack_194,0,0x17c);
    iVar1 = FUN_00059fdc(param_6,auStack_194);
    if (-1 < iVar1) {
      pcVar3 = "enabled";
      if (local_144 == 0) {
        pcVar3 = "disabled";
      }
      FUN_00054846(param_1,"BSS P2P manageability %s",pcVar3);
      if (local_144 != 0) {
        iVar1 = FUN_00020e90(200);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        uVar2 = FUN_0005a760();
        uVar4 = 0;
        if (*(int *)(param_1 + 0x560) != 0) {
          if ((*(byte *)(param_1 + 0x49c) & 0xc) == 0xc) {
            if (*(int *)(param_1 + 0x59c) == 0) {
              uVar4 = 1;
            }
            else {
              uVar4 = 0x11;
            }
          }
          else {
            uVar4 = 1;
          }
        }
        FUN_0005a948(iVar1,*(byte *)(param_1 + 0x49c),uVar4);
        if ((*(byte *)(param_1 + 0x49c) & 0xc) == 0xc) {
          FUN_0005aee8(iVar1,param_1);
        }
        FUN_0005a79c(iVar1,uVar2);
        __n = *(size_t *)(iVar1 + 4);
        if (param_4 < __n) {
          __n = 0xffffffff;
        }
        else {
          memcpy(param_3,*(void **)(iVar1 + 8),__n);
        }
        FUN_00020f40(iVar1);
        return __n;
      }
    }
  }
  return 0;
}
