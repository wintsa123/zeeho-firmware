// 功能：实现 rtw_ap_rx_data_validate_hdr：检查条件或比较数据并返回判断结果；调用 _rtw_memcpy、rtw_get_stainfo、printk、s、reason，使用字符串 "%s%sRTW: %s(%s) issue_deauth to %02x:%02x:%02…"，并访问全局量 LAB_00054af2，根据条件分支处理。
// 名称：rtw_ap_rx_data_validate_hdr
// 地址：0x54a64
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_ap_rx_data_validate_hdr(int param_1,int param_2,int *param_3)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;

  if (param_2 == 0) {
    puVar3 = (ushort *)0x0;
  }
  else {
    puVar3 = *(ushort **)(param_2 + 0xb0);
  }
  uVar2 = *(uint *)(param_1 + 0x18) & 1;
  if (uVar2 == 0) {
    return 0;
  }
  iVar5 = param_1 + 0x1360;
  if (*(char *)(param_2 + 0x22) == '\x01') {
    if ((puVar3[2] & 1) != 0) {
      return 0;
    }
    _rtw_memcpy(param_2 + 0x46,puVar3 + 2,6);
    _rtw_memcpy(param_2 + 0x40,puVar3 + 5,6);
    _rtw_memcpy(param_2 + 0x34,puVar3 + 8,6);
    _rtw_memcpy(param_2 + 0x3a,puVar3 + 5,6);
    _rtw_memcpy(param_2 + 0x4c,puVar3 + 2,6);
    iVar5 = rtw_get_stainfo(iVar5,param_2 + 0x40);
    *param_3 = iVar5;
  }
  else {
    if (*(char *)(param_2 + 0x22) != '\x03') {
      return 2;
    }
    uVar1 = puVar3[2];
    _rtw_memcpy(param_2 + 0x46,puVar3 + 2,6);
    iVar4 = param_2 + 0x40;
    _rtw_memcpy(iVar4,puVar3 + 5,6);
    _rtw_memcpy(param_2 + 0x34,puVar3 + 8,6);
    _rtw_memcpy(param_2 + 0x3a,puVar3 + 0xc,6);
    if ((uVar1 & 1) != 0) {
      iVar5 = rtw_get_stainfo(iVar5,iVar4);
      *param_3 = iVar5;
      if (iVar5 == 0) {
        return 2;
      }
      goto LAB_00054af2;
    }
    _rtw_memcpy(param_2 + 0x4c,puVar3 + 2,6);
    iVar5 = rtw_get_stainfo(iVar5,iVar4);
    *param_3 = iVar5;
  }
  if (iVar5 == 0) {
    if (*(char *)(*(int *)(param_1 + 0x14) + 0xaf6) != '\0') {
      return 2;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) issue_deauth to %02x:%02x:%02x:%02x:%02x:%02x with reason(7), unknown TA\n"
             ,&_LC2,&_LC2,"rtw_ap_rx_data_validate_hdr",*(undefined4 *)(param_1 + 0x463c),
             *(undefined1 *)(param_2 + 0x40),*(undefined1 *)(param_2 + 0x41),
             *(undefined1 *)(param_2 + 0x42),*(undefined1 *)(param_2 + 0x43),
             *(undefined1 *)(param_2 + 0x44),*(undefined1 *)(param_2 + 0x45));
    }
    issue_deauth(param_1,param_2 + 0x40,7);
    return 2;
  }
LAB_00054af2:
  process_pwrbit_data(param_1,param_2,iVar5);
  if ((*puVar3 & 0x88) == 0x88) {
    process_wmmps_data(param_1,param_2,*param_3);
  }
  if ((*puVar3 & 0x40) != 0) {
    count_rx_stats(param_1,param_2,*param_3);
    uVar2 = 2;
  }
  return uVar2;
}
