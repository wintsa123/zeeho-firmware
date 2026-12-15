// 功能：实现 rtw_set_802_11_ssid：设置、写入或发送数据；调用 printk、_rtw_memcmp、rtw_is_same_ibss、rtw_disassoc_cmd、rtw_indicate_disconnect，使用字符串 "%s%sRTW: set ssid [%s] fw_state=0x%08x "，并访问全局量 LAB_00022a24，根据条件分支处理。
// 名称：rtw_set_802_11_ssid
// 地址：0x22864
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_set_802_11_ssid(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_20 [3];

  if (rtw_drv_log_level != 0) {
    local_20[0] = *(undefined4 *)(param_1 + 0x18);
    printk("%s%sRTW: set ssid [%s] fw_state=0x%08x\n",&_LC2,&_LC2,param_2 + 1);
  }
  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x24) != '\x01') {
    return 0;
  }
  *(int *)(((uint)local_20 & 0xffffe000) + 4) = *(int *)(((uint)local_20 & 0xffffe000) + 4) + 0x200;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: Set SSID under fw_state=0x%08x\n",&_LC2,&_LC2,*(undefined4 *)(param_1 + 0x18));
  }
  uVar3 = *(uint *)(param_1 + 0x18);
  uVar4 = 1;
  if ((uVar3 & 0x800) == 0) {
    if ((uVar3 & 0x80) != 0) goto LAB_00022a24;
    if ((uVar3 & 0x41) != 0) {
      iVar1 = param_1 + 0x18;
      if ((*(uint *)(param_1 + 0x70) == *param_2) &&
         (iVar2 = _rtw_memcmp(param_1 + 0x74,param_2 + 1), iVar2 == 1)) {
        if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
          iVar2 = rtw_is_same_ibss(param_1,param_1 + 0x9c);
          if (iVar2 != 0) goto LAB_00022a24;
          rtw_disassoc_cmd(param_1,0);
          if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
            rtw_indicate_disconnect(param_1,0);
          }
          rtw_free_assoc_resources_cmd(param_1,1,0);
          if ((*(uint *)(param_1 + 0x18) & 0x40) != 0) {
            *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffffbf;
            rtw_mi_update_iface_status(iVar1,0x40);
            *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x20;
            rtw_mi_update_iface_status(iVar1,0x20);
          }
        }
        else {
          rtw_lps_ctrl_wk_cmd(param_1,1,0);
        }
      }
      else {
        rtw_disassoc_cmd(param_1,0);
        if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
          rtw_indicate_disconnect(param_1,0);
        }
        rtw_free_assoc_resources_cmd(param_1,1,0);
        if ((*(uint *)(param_1 + 0x18) & 0x40) != 0) {
          *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffffbf;
          rtw_mi_update_iface_status(iVar1,0x40);
          *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x20;
          rtw_mi_update_iface_status(iVar1,0x20);
        }
      }
    }
  }
  iVar1 = rtw_handle_tkip_countermeasure(param_1,"rtw_set_802_11_ssid");
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else if (*param_2 < 0x21) {
    _rtw_memcpy(param_1 + 0x70,param_2,0x24);
    *(undefined2 *)(param_1 + 0x9a) = 0;
    *(undefined4 *)(param_1 + 0x510) = 0;
    if ((*(uint *)(param_1 + 0x18) & 0x800) == 0) {
      uVar4 = rtw_do_join(param_1);
    }
    else {
      *(undefined1 *)(param_1 + 0x1c) = 1;
    }
  }
  else {
    uVar4 = 0;
  }
LAB_00022a24:
  __local_bh_enable_ip(0x22a24,0x200);
  return uVar4;
}
