// 功能：实现 rtw_mi_status_by_ifbmp：处理相关业务逻辑；调用 _rtw_memset、rtw_cfg80211_get_is_mgmt_tx、rtw_cfg80211_get_is_roch，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mi_status_by_ifbmp
// 地址：0x3c57c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_status_by_ifbmp(int param_1,uint param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  _rtw_memset(param_3,0,0x10);
  if (((*(char *)(param_1 + 0x108) != '\0') && (iVar3 = *(int *)(param_1 + 0x104), iVar3 != 0)) &&
     ((param_2 >> *(sbyte *)(iVar3 + 0x47dc) & 1) != 0)) {
    uVar2 = *(uint *)(iVar3 + 0x18);
    if ((uVar2 & 8) == 0) {
      if ((uVar2 & 0x10) == 0) {
        if (((uVar2 & 0x60) != 0) && ((uVar2 & 1) != 0)) {
          param_3[6] = param_3[6] + '\x01';
          if (2 < *(int *)(iVar3 + 0x14c8)) {
            param_3[7] = param_3[7] + '\x01';
          }
        }
      }
      else if ((uVar2 & 1) == 0) {
        param_3[4] = param_3[4] + '\x01';
      }
      else {
        param_3[3] = param_3[3] + '\x01';
        if (2 < *(int *)(iVar3 + 0x14c8)) {
          param_3[5] = param_3[5] + '\x01';
        }
        if (*(int *)(iVar3 + 0x43dc) == 3) {
          param_3[0xf] = param_3[0xf] + '\x01';
        }
      }
    }
    else {
      *param_3 = *param_3 + '\x01';
      if ((*(uint *)(iVar3 + 0x18) & 1) != 0) {
        param_3[1] = param_3[1] + '\x01';
        if (*(int *)(iVar3 + 0x43dc) == 2) {
          param_3[0xe] = param_3[0xe] + '\x01';
        }
      }
      if ((*(uint *)(iVar3 + 0x18) & 0x80) != 0) {
        param_3[2] = param_3[2] + '\x01';
      }
    }
    if ((*(uint *)(iVar3 + 0x18) & 0x100) != 0) {
      param_3[10] = param_3[10] + '\x01';
    }
    if ((*(uint *)(iVar3 + 0x18) & 0x800) != 0) {
      param_3[8] = param_3[8] + '\x01';
      if (*(char *)(iVar3 + 0x740) != '\0' && *(char *)(iVar3 + 0x740) != '\x06') {
        param_3[9] = param_3[9] + '\x01';
      }
    }
    iVar1 = rtw_cfg80211_get_is_mgmt_tx(iVar3);
    if (iVar1 != 0) {
      param_3[0xc] = param_3[0xc] + '\x01';
    }
    iVar1 = rtw_cfg80211_get_is_roch(iVar3);
    if (iVar1 != 0) {
      param_3[0xb] = param_3[0xb] + '\x01';
    }
    if (*(int *)(iVar3 + 0x43dc) == 1) {
      param_3[0xd] = param_3[0xd] + '\x01';
    }
  }
  return;
}
