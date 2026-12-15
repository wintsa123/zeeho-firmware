// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_000252ba、snprintf、memcpy、FUN_000ebb10，使用字符串 "%s: Entry"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ebc98
// 地址：0xebc98
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ebc98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *param0;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_48 [6];
  undefined4 local_30;
  undefined4 uStack_2c;

  local_48[0] = 1;
  iVar2 = 0;
  local_48[2] = 2;
  local_48[4] = 4;
  piVar3 = local_48;
  local_30 = 0xffffffff;
  uStack_2c = 0;
  local_48[1] = param_2;
  local_48[3] = param_3;
  local_48[5] = param_4;
  FUN_000204c8(2,"%s: Entry","wpa_driver_set_ap_wps_p2p_ie");
  do {
    iVar1 = *piVar3;
    if (iVar1 == -1) {
      return iVar2;
    }
    iVar4 = piVar3[1];
    if (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 4) + 0x14;
      param0 = (char *)FUN_000252ba(iVar2);
      if (param0 == (char *)0x0) {
        FUN_000204c8(5,"%s: Out of memory","wpa_driver_set_ap_wps_p2p_ie");
        return -1;
      }
      iVar1 = snprintf(param0,iVar2 - *(int *)(iVar4 + 4),"%s %d","SET_AP_WPS_P2P_IE",iVar1);
      param0[iVar1] = '\0';
      memcpy(param0 + iVar1 + 1,*(void **)(iVar4 + 8),*(size_t *)(iVar4 + 4));
      iVar2 = FUN_000ebb10(param_1,param0,param0,iVar2);
      free(param0);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    piVar3 = piVar3 + 2;
  } while( true );
}
