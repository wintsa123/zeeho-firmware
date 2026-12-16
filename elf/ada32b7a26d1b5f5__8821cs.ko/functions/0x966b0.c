// 功能：实现 rtw_hal_rcr_set_chk_bssid：设置、写入或发送数据；调用 rtw_hal_get_hwreg、rtw_mi_status_no_self、rtw_mi_status_no_others、warn_slowpath_null、rtw_mi_status_merge，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c"，并访问全局量 LAB_0009684a，按多分支选择处理路径。
// 名称：rtw_hal_rcr_set_chk_bssid
// 地址：0x966b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_rcr_set_chk_bssid(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3b;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 auStack_30 [2];
  char local_2e;
  char local_2d;
  char local_27;
  uint local_20;
  uint local_1c [2];

  iVar3 = *(int *)(param_1 + 0x4558);
  rtw_hal_get_hwreg(param_1,10,local_1c);
  local_20 = local_1c[0];
  rtw_mi_status_no_self(param_1,auStack_30);
  rtw_mi_status_no_others(param_1,&uStack_40);
  switch(param_2) {
  case 1:
  case 0xd:
    break;
  default:
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c",0xe7a);
    break;
  case 3:
    local_38 = 1;
    local_37 = 1;
    break;
  case 4:
    local_37 = 0;
    break;
  case 6:
    local_3e = 1;
    local_3f = 0;
    break;
  case 7:
    local_3e = 0;
    local_3f = 1;
    break;
  case 8:
    local_3e = 0;
    local_3f = 0;
    break;
  case 0xb:
    local_3d = 1;
    break;
  case 0xc:
    local_3d = 0;
    local_3b = 0;
  }
  rtw_mi_status_merge(auStack_30,&uStack_40);
  if (local_2d == '\0') {
    if (*(char *)(iVar3 + 0x10798) == '\0') {
      local_20 = local_20 | 0x40;
      goto joined_r0x000967b4;
    }
    local_20 = local_20 & 0xffffffbf;
  }
  else {
    local_20 = local_20 & 0xffffffbf;
    if (local_27 == '\0') {
      local_27 = *(char *)(iVar3 + 0x10798);
joined_r0x000967b4:
      if (local_27 == '\0') {
        if ((local_2e == '\0') && (*(int *)(*(int *)(param_1 + 0x14) + 0x11c) == 0)) {
          if ((local_2d == '\0') || (*(char *)(param_1 + 0x2edb) == '\0')) {
            local_20 = local_20 | 0x80;
          }
          else {
            local_20 = local_20 & 0xffffff7f;
          }
        }
        else {
          local_20 = local_20 | 0x80;
        }
        goto LAB_0009684a;
      }
    }
  }
  local_20 = local_20 & 0xffffff7f;
LAB_0009684a:
  if (local_1c[0] != local_20) {
    if (((((*(byte *)(iVar3 + 0x1041b) & 1) == 0) && ((local_1c[0] & 0x80) != 0)) &&
        ((local_20 & 0x80) == 0)) &&
       ((*(char *)(*(int *)(param_1 + 0x14) + 0x108) != '\0' &&
        (iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x104), iVar4 != 0)))) {
      FUN_000944b0(iVar4,0);
      if ((*(byte *)(iVar4 + 0xf89) & 1) != 0) {
        iVar1 = _rtw_get_current_time();
        if (iVar1 == 0) {
          *(undefined4 *)(iVar4 + 0xf8c) = 1;
        }
        else {
          *(int *)(iVar4 + 0xf8c) = iVar1;
        }
      }
      *(byte *)(iVar4 + 0xf89) = *(byte *)(iVar4 + 0xf89) & 0xfd;
    }
    rtw_hal_set_hwreg(param_1,10,&local_20);
    if (((*(byte *)(iVar3 + 0x1041b) & 1) == 0) && ((local_1c[0] & 0x80) == 0)) {
      uVar2 = (local_20 & 0xff) >> 7;
      if (param_2 == 6) {
        uVar2 = 0;
      }
      if ((((uVar2 != 0) && (*(char *)(*(int *)(param_1 + 0x14) + 0x108) != '\0')) &&
          (iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x104), iVar3 != 0)) &&
         ((*(byte *)(iVar3 + 0xf89) & 1) != 0)) {
        *(byte *)(iVar3 + 0xf89) = *(byte *)(iVar3 + 0xf89) | 2;
      }
    }
  }
  return;
}
