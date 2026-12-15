// 功能：实现 issue_action_spct_ch_switch：处理相关业务逻辑；调用 rtw_rfctl_is_tx_blocked_by_ch_waiting、printk、s、_alloc_mgtxmitframe、update_mgntframe_attrib，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。
// 名称：issue_action_spct_ch_switch
// 地址：0x34630
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void issue_action_spct_ch_switch
               (int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_22;
  undefined1 local_21;

  iVar2 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x670);
  if (iVar2 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%02x, ch:%u, offset:%u\n",&_LC1,&_LC1,
             "issue_action_spct_ch_switch",*(undefined4 *)(param_1 + 0x46a4),*param_2,param_2[1],
             param_2[2],param_2[3],param_2[4],param_2[5],param_3,param_4);
    }
    iVar2 = _alloc_mgtxmitframe(param_1 + 0x1098,0);
    if (iVar2 != 0) {
      update_mgntframe_attrib(param_1,iVar2 + 8);
      _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x70);
      iVar5 = *(int *)(iVar2 + 0xd8);
      *(undefined2 *)(iVar5 + 0x30) = 0;
      _rtw_memcpy(iVar5 + 0x34,param_2,6);
      _rtw_memcpy(iVar5 + 0x3a,param_1 + 0x47c8,6);
      _rtw_memcpy(iVar5 + 0x40,param_2,6);
      *(ushort *)(iVar5 + 0x46) = *(ushort *)(iVar5 + 0x46) & 0xf | *(short *)(param_1 + 0x70c) << 4
      ;
      *(short *)(param_1 + 0x70c) = *(short *)(param_1 + 0x70c) + 1;
      *(ushort *)(iVar5 + 0x30) = *(ushort *)(iVar5 + 0x30) & 0xff03 | 0xd0;
      puVar1 = (undefined4 *)(iVar2 + 0x18);
      *puVar1 = 0x18;
      local_22 = 0;
      local_21 = 4;
      uVar3 = rtw_set_fixed_ie(iVar5 + 0x48,1,&local_22,puVar1);
      uVar3 = rtw_set_fixed_ie(uVar3,1,&local_21,puVar1);
      uVar3 = rtw_set_ie_ch_switch(uVar3,puVar1,0,param_3,0);
      uVar4 = hal_ch_offset_to_secondary_ch_offset(param_4);
      rtw_set_ie_secondary_ch_offset(uVar3,puVar1,uVar4);
      *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x18);
      dump_mgntframe(param_1,iVar2);
    }
  }
  return;
}
