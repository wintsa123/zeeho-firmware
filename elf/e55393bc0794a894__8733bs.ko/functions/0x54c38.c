// 功能：实现 rtw_ap_rx_msdu_act_check：检查条件或比较数据并返回判断结果；调用 _rtw_memcmp、rtw_get_stainfo、rtw_os_recv_select_queue、_rtw_init_listhead、FUN_0004ee22，操作全局量 LAB_00054da2、LAB_00054d84，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ap_rx_msdu_act_check
// 地址：0x54c38
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_ap_rx_msdu_act_check
               (int param_1,byte *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               int *param_6,undefined4 param_7)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0xc);
  if ((*param_2 & 1) == 0) {
    iVar2 = _rtw_memcmp(param_2,iVar6 + 0x4760,6);
    iVar4 = _rtw_memcmp(param_3,iVar6 + 0x4760,6);
    if (iVar4 == 1) {
      return 0;
    }
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = rtw_get_stainfo(iVar6 + 0x1360,param_2);
    if (iVar2 == 0) {
      uVar5 = 1;
      if (*(char *)(iVar6 + 0x680) != '\0') {
        return 1;
      }
    }
    else {
      uVar5 = 0;
      if (*(char *)(iVar6 + 0x680) != '\0') {
        return 0;
      }
    }
    if (*(byte *)(iVar6 + 0x14a0) < 2) {
      return uVar5;
    }
    uVar3 = rtw_os_recv_select_queue(param_4,param_5);
    _rtw_init_listhead(param_7);
  }
  else {
    iVar2 = _rtw_memcmp(param_3,iVar6 + 0x4760,6);
    if (iVar2 == 1) {
      return 0;
    }
    if (*(char *)(iVar6 + 0x680) != '\0') {
      return 1;
    }
    if (*(byte *)(iVar6 + 0x14a0) < 2) {
      return 1;
    }
    uVar3 = rtw_os_recv_select_queue(param_4,param_5);
    _rtw_init_listhead(param_7);
    bVar1 = *(byte *)(iVar6 + 0x47fa);
    if (((bVar1 & 1) == 0) &&
       ((((bVar1 & 2) == 0 || (*(char *)(param_1 + 0x22) != '\x03')) ||
        ((*(byte *)(param_1 + 0x46) & 1) != 0)))) {
      if (((bVar1 & 4) == 0) || (*param_2 != 0xff)) {
        if ((bVar1 & 8) == 0) {
          uVar5 = 1;
        }
        else if (*param_2 == 1) {
          if (param_2[1] == 0) {
            if (param_2[2] == 0x5e) goto LAB_00054da2;
            uVar5 = 1;
          }
          else {
            uVar5 = 1;
          }
        }
        else if (*param_2 == 0x33) {
          if (param_2[1] == 0x33) {
            if (param_2[2] != 0xff) goto LAB_00054da2;
            uVar5 = 1;
          }
          else {
            uVar5 = 1;
          }
        }
        else {
          uVar5 = 1;
        }
      }
      else if (param_2[1] == 0xff) {
        if (param_2[2] == 0xff) {
          if (param_2[3] == 0xff) {
            if (param_2[4] == 0xff) {
              if (param_2[5] == 0xff) goto LAB_00054da2;
              uVar5 = 1;
            }
            else {
              uVar5 = 1;
            }
          }
          else {
            uVar5 = 1;
          }
        }
        else {
          uVar5 = 1;
        }
      }
      else {
        uVar5 = 1;
      }
    }
    else {
LAB_00054da2:
      if (*(char *)(iVar6 + 0x2e82) == '\0') {
        if (*(uint *)(iVar6 + 0x1074) < 0x41) {
          uVar5 = 1;
        }
        else {
          iVar2 = FUN_0004ee22(iVar6,param_2,param_3,*(int *)(param_1 + 0xc0) + 0x21,uVar3,param_7);
          uVar5 = 1;
          if (iVar2 == 0) {
            iVar6 = rtw_is_list_empty(param_7);
            if (iVar6 != 0) {
              return 1;
            }
            uVar5 = 1;
            goto LAB_00054d84;
          }
        }
      }
      else {
        uVar5 = 1;
      }
    }
  }
  iVar2 = rtw_alloc_xmitframe(iVar6 + 0x1038,uVar3);
  if (iVar2 == 0) {
    return uVar5;
  }
  _rtw_memcpy(iVar2 + 0x4b,param_2,6);
  _rtw_memcpy(iVar2 + 0x51,param_3,6);
  _rtw_memcpy(iVar2 + 0x57,iVar6 + 0x4760,6);
  _rtw_memcpy(iVar2 + 0x5d,param_2,6);
  *param_6 = iVar2;
LAB_00054d84:
  return uVar5 | 2;
}
