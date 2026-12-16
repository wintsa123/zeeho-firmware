// 功能：实现 rtw_sta_rx_data_validate_hdr：检查条件或比较数据并返回判断结果；调用 _rtw_memcpy、_rtw_memcmp、rtw_get_stainfo、_rtw_get_passing_time_ms、_rtw_get_current_time，使用字符串 "%s%sRTW: %s(%s) issue_deauth to %02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sta_rx_data_validate_hdr
// 地址：0x4a84a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_sta_rx_data_validate_hdr(int param_1,int param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined1 uVar7;

  if (param_2 == 0) {
    puVar5 = (ushort *)0x0;
  }
  else {
    puVar5 = *(ushort **)(param_2 + 0xac);
  }
  puVar6 = puVar5 + 2;
  if (*(char *)(param_2 + 0x22) == '\0') {
    _rtw_memcpy(param_2 + 0x46,puVar6,6);
    puVar4 = puVar5 + 5;
    _rtw_memcpy(param_2 + 0x40,puVar4,6);
    _rtw_memcpy(param_2 + 0x34,puVar6,6);
    _rtw_memcpy(param_2 + 0x3a,puVar4,6);
    _rtw_memcpy(param_2 + 0x4c,puVar5 + 8,6);
    iVar2 = _rtw_memcmp(param_2 + 0x4c,param_2 + 0x3a,6);
    uVar7 = 0;
    if (iVar2 != 0) {
      iVar2 = rtw_get_stainfo(param_1 + 0x13b8,puVar4);
      *param_3 = iVar2;
      uVar7 = iVar2 != 0;
    }
  }
  else {
    uVar1 = puVar5[2];
    if ((*(uint *)(param_1 + 0x18) & 0x81) == 0) {
      uVar7 = 0;
      if (((uVar1 & 1) == 0) &&
         ((iVar2 = _rtw_get_passing_time_ms(_LANCHOR2), 10000 < iVar2 || (_LANCHOR2 == 0)))) {
        _LANCHOR2 = _rtw_get_current_time();
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s) issue_deauth to %02x:%02x:%02x:%02x:%02x:%02x with reason(7), mlme_state:0x%x\n"
                 ,&_LC0,&_LC0,"rtw_sta_rx_data_validate_hdr",*(undefined4 *)(param_1 + 0x46a4),
                 (char)puVar5[5],*(undefined1 *)((int)puVar5 + 0xb),(char)puVar5[6],
                 *(undefined1 *)((int)puVar5 + 0xd),(char)puVar5[7],
                 *(undefined1 *)((int)puVar5 + 0xf),*(undefined4 *)(param_1 + 0x18));
        }
        issue_deauth(param_1,puVar5 + 5,7);
      }
    }
    else {
      _rtw_memcpy(param_2 + 0x46,puVar6,6);
      iVar2 = param_2 + 0x40;
      puVar4 = puVar5 + 5;
      _rtw_memcpy(iVar2,puVar4,6);
      if (*(char *)(param_2 + 0x22) == '\x02') {
        _rtw_memcpy(param_2 + 0x34,puVar6,6);
        _rtw_memcpy(param_2 + 0x3a,puVar5 + 8,6);
        _rtw_memcpy(param_2 + 0x4c,puVar4,6);
      }
      else {
        if (*(char *)(param_2 + 0x22) != '\x03') {
          return 2;
        }
        _rtw_memcpy(param_2 + 0x34,puVar5 + 8,6);
        _rtw_memcpy(param_2 + 0x3a,puVar5 + 0xc,6);
        _rtw_memcpy(param_2 + 0x4c,puVar4,6);
      }
      if ((*(char *)(param_2 + 0x23) == '\0') &&
         (iVar3 = _rtw_memcmp(param_1 + 0x47c8,param_2 + 0x3a,6), iVar3 != 0)) {
        return 0;
      }
      iVar3 = rtw_get_stainfo(param_1 + 0x13b8,iVar2);
      *param_3 = iVar3;
      if (iVar3 == 0) {
        uVar7 = 0;
        if (((uVar1 & 1) == 0) && (uVar7 = 0, *(char *)(*(int *)(param_1 + 0x14) + 0xafa) == '\0'))
        {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(%s) issue_deauth to %02x:%02x:%02x:%02x:%02x:%02x with reason(7), unknown TA\n"
                   ,&_LC0,&_LC0,"rtw_sta_rx_data_validate_hdr",*(undefined4 *)(param_1 + 0x46a4),
                   *(undefined1 *)(param_2 + 0x40),*(undefined1 *)(param_2 + 0x41),
                   *(undefined1 *)(param_2 + 0x42),*(undefined1 *)(param_2 + 0x43),
                   *(undefined1 *)(param_2 + 0x44),*(undefined1 *)(param_2 + 0x45));
          }
          issue_deauth(param_1,iVar2,7);
          uVar7 = 0;
        }
      }
      else if ((*puVar5 & 0x40) == 0) {
        uVar7 = 1;
      }
      else {
        count_rx_stats(param_1,param_2,iVar3);
        uVar7 = 2;
      }
    }
  }
  return uVar7;
}
