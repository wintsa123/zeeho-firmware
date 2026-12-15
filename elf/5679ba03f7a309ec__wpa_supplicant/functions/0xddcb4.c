// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、mode、FUN_000dd230、nla_put_u8、FUN_000eb314，使用字符串 "Disable"，并访问全局量 LAB_000ddda6，根据条件分支处理。
// 名称：FUN_000ddcb4
// 地址：0xddcb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ddcb4(undefined4 *param_1,char *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint local_2c;

  piVar5 = (int *)*param_1;
  pcVar4 = "Disable";
  if (param_3 != 0) {
    pcVar4 = "Enable";
  }
  FUN_000204c8(2,"nl80211: %s 4addr mode (bridge_ifname: %s)",pcVar4,param_2);
  iVar1 = FUN_000dd230(piVar5[199],0,6);
  if ((iVar1 == 0) || (iVar2 = nla_put_u8(iVar1,0x53,param_3 & 0xff), iVar2 != 0)) {
    iVar2 = -0x69;
  }
  else {
    if (((*param_2 != '\0') && ((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1e) < 0)) &&
       (param_3 == 0)) {
      iVar2 = FUN_000eb314(*(undefined4 *)(*piVar5 + 0x30),param_2,param_1 + 6);
      if (iVar2 != 0) {
        FUN_000204c8(5,"nl80211: Failed to remove interface %s from bridge %s",param_1 + 6,param_2);
        return -1;
      }
      *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) & 0xfd;
    }
    iVar2 = FUN_000dc892(piVar5,iVar1,0,0,0,0);
    if (iVar2 == 0) {
LAB_000ddda6:
      if (*param_2 == '\0') {
        return 0;
      }
      if (param_3 == 0) {
        return 0;
      }
      iVar1 = FUN_000dc50c(piVar5,param_1,param_2,param_1 + 6);
      return iVar1 >> 0x1f;
    }
    if (param_3 == 0) {
      iVar1 = 0;
    }
    else {
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_2c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_38 = 0;
      iVar3 = FUN_000dd230(param_1,0,5);
      iVar1 = 0;
      if (iVar3 != 0) {
        iVar1 = FUN_000dc892(*param_1,iVar3,&LAB_000da1f2_1,&local_38,0,0);
        if (iVar1 == 0) {
          if ((local_2c & 0xff) == 1) {
            FUN_000204c8(2,"nl80211: 4addr mode was already enabled");
            goto LAB_000ddda6;
          }
          iVar1 = 0;
        }
        else {
          iVar1 = 0;
        }
      }
    }
  }
  nlmsg_free(iVar1);
  FUN_000204c8(5,"nl80211: Failed to enable/disable 4addr");
  return iVar2;
}
