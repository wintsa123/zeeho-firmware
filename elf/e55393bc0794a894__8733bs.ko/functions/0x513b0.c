// 功能：实现 rtw_process_public_act_bsscoex：解析输入并执行相应处理流程；调用 rtw_get_stainfo、_update_beacon、FUN_0004ecc4、rtw_dm_ra_mask_wk_cmd，使用字符串 "rtw_process_public_act_bsscoex"，并访问全局量 LAB_000513da，根据条件分支处理。
// 名称：rtw_process_public_act_bsscoex
// 地址：0x513b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_process_public_act_bsscoex(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x14);
  iVar2 = rtw_get_stainfo(param_1 + 0x1360,param_2 + 10);
  if (iVar2 == 0) {
    return;
  }
  if (param_3 == 0x18) {
    return;
  }
  if ((*(char *)(param_2 + 0x1a) == 'H') && (*(char *)(param_2 + 0x1b) != '\0')) {
    if ((*(byte *)(param_2 + 0x1c) & 2) == 0) {
      if (((*(byte *)(param_2 + 0x1c) & 4) == 0) || (*(int *)(param_1 + 0x618) != 0))
      goto LAB_000513da;
      *(undefined4 *)(param_1 + 0x618) = 1;
    }
    else {
      if (*(char *)(iVar2 + 0xc92) != '\0') goto LAB_000513da;
      *(undefined1 *)(iVar2 + 0xc92) = 1;
      *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
    }
    if ((param_3 - 0x18U < 9) || (*(char *)(param_2 + 0x1d) != 'I')) goto LAB_00051448;
    bVar1 = true;
  }
  else {
LAB_000513da:
    if (param_3 - 0x18U < 9) {
      return;
    }
    if (*(char *)(param_2 + 0x1d) != 'I') {
      return;
    }
    bVar1 = false;
  }
  if ((*(char *)(param_2 + 0x1e) == '\0') || (*(int *)(param_1 + 0x61c) != 0)) {
    if (!bVar1) {
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x61c) = 1;
  }
LAB_00051448:
  _update_beacon(param_1,0x3d,0,1,0,"rtw_process_public_act_bsscoex");
  FUN_0004ecc4(param_1,iVar2,1);
  if (*(char *)(param_1 + 0x622) != '\0') {
    piVar3 = (int *)(iVar4 + 0x2b4);
    do {
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
      if ((iVar2 != 0) &&
         (((((*(uint *)(iVar2 + 0x20) & 0xffff00) != 0xffff00 || (*(char *)(iVar2 + 0x23) != -1)) ||
           (*(short *)(iVar2 + 0x24) != -1)) || (*(char *)(iVar2 + 0x26) != -1)))) {
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        rtw_dm_ra_mask_wk_cmd(param_1);
      }
    } while (piVar3 != (int *)(iVar4 + 0x334));
  }
  return;
}
