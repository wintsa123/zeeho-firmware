// 功能：实现 rtw_check_bcn_info：检查条件或比较数据并返回判断结果；调用 rtw_mi_get_ap_mesh_ifbmp、rtw_mi_get_ld_sta_ifbmp、is_client_associated_to_ap、rtw_get_bcn_keys、is_hidden_ssid，使用字符串 "%s%sRTW: %s(%s) "，并访问全局量 LAB_00040d4c，根据条件分支处理。
// 名称：rtw_check_bcn_info
// 地址：0x40cf4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_check_bcn_info(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint local_88;
  uint local_84;
  undefined4 local_80;
  uint local_74;
  undefined1 auStack_70 [32];
  undefined4 local_50;
  byte local_4c;
  byte local_4b;
  byte local_4a;

  iVar4 = rtw_mi_get_ap_mesh_ifbmp();
  rtw_mi_get_ld_sta_ifbmp(param_1);
  iVar5 = is_client_associated_to_ap(param_1);
  if (iVar5 == 0) {
    return 1;
  }
  iVar8 = *(int *)(param_1 + 0x14);
  iVar5 = rtw_get_bcn_keys(param_1,param_2,param_3,auStack_70);
  if (iVar5 == 0) {
    return 1;
  }
  iVar7 = param_1 + 0x4a0;
  iVar5 = is_hidden_ssid(auStack_70,local_50);
  if (iVar5 != 0) {
    _rtw_memcpy(auStack_70,iVar7,*(undefined4 *)(param_1 + 0x4c0));
    local_50 = *(undefined4 *)(param_1 + 0x4c0);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x40000000) == 0) goto LAB_00040d4c;
  bVar1 = *(byte *)(param_1 + 0x6c8);
  if (local_4c != bVar1) {
    return 1;
  }
  if (*(byte *)(param_1 + 0x4e8) < 5) {
    *(byte *)(param_1 + 0x4e8) = *(byte *)(param_1 + 0x4e8) + 1;
    return 1;
  }
  bVar2 = *(byte *)(param_1 + 0x6c9);
  local_74 = (uint)*(byte *)(param_1 + 0x6ca);
  *(undefined1 *)(param_1 + 0x4e8) = 0;
  *(int *)(param_1 + 0x18d) = param_3 + -0x18;
  _rtw_memcpy(param_1 + 0x191,param_2 + 0x18);
  if (3 < rtw_drv_log_level) {
    local_88 = *(uint *)(param_1 + 0x463c);
    printk("%s%sRTW: %s(%s)\n",&_LC2,&_LC2,"rtw_csa_update_cur_network");
  }
  _rtw_memcpy(iVar7,auStack_70,0x48);
  if (3 < rtw_drv_log_level) {
    local_84 = (uint)local_4a;
    local_88 = (uint)local_4b;
    printk("%s%sRTW: csa : recv_beacon ch/bw/offset = %u,%u,%u\n",&_LC2,&_LC2,local_4c);
    if (3 < rtw_drv_log_level) {
      local_88 = local_74;
      printk("%s%sRTW: csa : before update our bw/offset, current bw/offset = %u,%u\n",&_LC2,&_LC2,
             bVar2);
    }
  }
  *(int *)(((uint)&local_88 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_88 & 0xffffe000) + 4) + 0x200;
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xbfffffff;
  rtw_mi_update_iface_status((uint *)(param_1 + 0x18),0x40000000);
  __local_bh_enable_ip(0x40e5a,0x200);
  del_timer(param_1 + 0xf4c);
  if ((local_4b == bVar2) && (local_4a == local_74)) {
    iVar5 = rtw_adjust_chbw(param_1,*(undefined1 *)(param_1 + 0x6c8),param_1 + 0x6c9,param_1 + 0x6ca
                           );
    if (iVar5 != 0) {
LAB_00040eaa:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: csa : limit bandwith by sw capability\n",&_LC2,&_LC2);
      }
      goto LAB_00040eba;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: csa : our bw/offset is same as AP\n",&_LC2,&_LC2);
    }
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: csa : need to sync bw/offset with AP\n",&_LC2,&_LC2);
    }
    *(byte *)(param_1 + 0x6c9) = local_4b;
    *(byte *)(param_1 + 0x6ca) = local_4a;
    iVar5 = rtw_adjust_chbw(param_1,*(undefined1 *)(param_1 + 0x6c8),param_1 + 0x6c9,param_1 + 0x6ca
                           );
    if (iVar5 != 0) goto LAB_00040eaa;
LAB_00040eba:
    uVar3 = *(undefined1 *)(param_1 + 0x6c9);
    bVar2 = *(byte *)(param_1 + 0x6ca);
    if (iVar4 == 0) {
      rtw_dfs_rd_en_decision(*(undefined4 *)(iVar8 + 0xf8),0x11,0);
      local_88 = 0;
      rtw_set_chbw_cmd(param_1,bVar1,uVar3,(uint)bVar2);
    }
    else {
      local_80 = 0xffffffff;
      local_84 = 0xfffffffe;
      local_88 = (uint)local_4c;
      rtw_change_bss_chbw_cmd(*(undefined4 *)(iVar8 + 0xf8),0,iVar4);
    }
    if (3 < rtw_drv_log_level) {
      local_88 = (uint)bVar2;
      printk("%s%sRTW: csa : after update bw/offset, new bw/offset = %u,%u\n",&_LC2,&_LC2,uVar3);
    }
  }
  rtw_iqk_cmd(param_1,0);
  rtw_csa_sta_update_cap_cmd(param_1);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: csa : update beacon done, WIFI_CSA_UPDATE_BEACON is clear\n",&_LC2,&_LC2);
  }
LAB_00040d4c:
  iVar4 = _rtw_memcmp(auStack_70,iVar7,0x48);
  if (iVar4 == 0) {
    if (3 < rtw_drv_log_level) {
      local_88 = *(uint *)(param_1 + 0x463c);
      printk("%s%sRTW: %s(%s) new beacon occur!!\n",&_LC2,&_LC2,"rtw_check_bcn_info");
      if (3 < rtw_drv_log_level) {
        local_88 = *(uint *)(param_1 + 0x463c);
        printk("%s%sRTW: %s(%s) cur beacon key:\n",&_LC2,&_LC2,"rtw_check_bcn_info");
      }
    }
    rtw_dump_bcn_keys(0,iVar7);
    if (3 < rtw_drv_log_level) {
      local_88 = *(uint *)(param_1 + 0x463c);
      printk("%s%sRTW: %s(%s) new beacon key:\n",&_LC2,&_LC2,"rtw_check_bcn_info");
    }
    rtw_dump_bcn_keys(0,auStack_70);
    rtw_bcn_key_err_fix(iVar7,auStack_70);
    iVar4 = rtw_bcn_key_compare(iVar7,auStack_70);
    uVar6 = 0;
    if (iVar4 != 0) {
      _rtw_memcpy(iVar7,auStack_70,0x48);
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}
