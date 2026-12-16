// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、FUN_00084354，使用字符串 "UNKNOWN"，并访问全局量 DAT_0012a404，根据条件分支处理。
// 名称：FUN_0008377c
// 地址：0x8377c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0008377c(int param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;

  if (param_1 != 0) {
    uVar4 = *(int *)(param_1 + 0x30) - 1;
    if (uVar4 < 8) {
      pcVar5 = *(char **)(&DAT_0012a404 + uVar4 * 4);
    }
    else {
      pcVar5 = "UNKNOWN";
    }
    pcVar3 = "ForceAuthorized";
    if (*(int *)(param_1 + 0x24) != 1) {
      pcVar3 = "ForceUnauthorized";
    }
    uVar4 = snprintf(param_2,param_3,"Supplicant PAE state=%s\nsuppPortStatus=%s\n",pcVar5,
                     pcVar3 + 5);
    if ((-1 < (int)uVar4) && (uVar4 < param_3)) {
      if (param_4 != 0) {
        if (*(uint *)(param_1 + 0x1c) < 3) {
          pcVar5 = (&PTR_DAT_0012a424)[*(uint *)(param_1 + 0x1c)];
        }
        else {
          pcVar5 = "Unknown";
        }
        uVar2 = *(int *)(param_1 + 0x58) - 1;
        if (uVar2 < 8) {
          pcVar3 = &DAT_0012a404 + uVar2 * 4;
        }
        else {
          pcVar3 = "UNKNOWN";
        }
        if (uVar2 < 8) {
          pcVar3 = *(char **)(pcVar3 + 0x2c);
        }
        uVar2 = snprintf(param_2 + uVar4,param_3 - uVar4,
                         "heldPeriod=%u\nauthPeriod=%u\nstartPeriod=%u\nmaxStart=%u\nportControl=%s\nSupplicant Backend state=%s\n"
                         ,*(uint *)(param_1 + 0x44),*(uint *)(param_1 + 0x60),
                         *(uint *)(param_1 + 0x48),*(uint *)(param_1 + 0x4c),pcVar5,pcVar3);
        if ((int)uVar2 < 0) {
          return uVar4;
        }
        if (param_3 - uVar4 <= uVar2) {
          return uVar4;
        }
        uVar4 = uVar4 + uVar2;
      }
      iVar1 = FUN_00084354(*(undefined4 *)(param_1 + 0x94),param_2 + uVar4,param_3 - uVar4,param_4);
      return uVar4 + iVar1;
    }
  }
  return 0;
}
