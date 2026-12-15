// 功能：实现 rtw_csa_sta_update_cap_hdl：设置、写入或发送数据；调用 printk、s、rtw_get_stainfo、rtw_update_mlme、update_wireless_mode，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_csa_sta_update_cap_hdl
// 地址：0x3bd10
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_csa_sta_update_cap_hdl(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"rtw_csa_sta_update_cap_hdl",
           *(undefined4 *)(param_1 + 0x463c));
  }
  iVar1 = rtw_get_stainfo(param_1 + 0x1360,param_1 + 0x109);
  if (iVar1 == 0) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR csa : %s(%s), update sta_info fail\n",&_LC1,&_LC1,
             "rtw_csa_sta_update_cap_hdl",*(undefined4 *)(param_1 + 0x463c));
    }
  }
  else {
    bVar3 = (*(byte *)(param_1 + 0x4c7) & 4) != 0;
    *(bool *)(param_1 + 0x57c) = bVar3;
    *(bool *)(param_1 + 0xacc) = bVar3;
    rtw_update_mlme(param_1,param_1 + 0x19d,*(int *)(param_1 + 0x18d) + -0xc);
    update_wireless_mode(param_1);
    *(undefined1 *)(iVar1 + 0x2e3) = *(undefined1 *)(param_1 + 0x6cb);
    rtw_hal_update_sta_wset(param_1,iVar1);
    uVar2 = rtw_get_rateset_len(param_1 + 0x175);
    *(undefined4 *)(iVar1 + 0x2dc) = uVar2;
    _rtw_memcpy(iVar1 + 0x2cc,param_1 + 0x175,uVar2);
    if (*(char *)(param_1 + 0x57c) == '\0') {
      *(undefined1 *)(iVar1 + 0xb60) = 0;
      _rtw_memset(iVar1 + 0xb60,0,0x48);
    }
    else {
      *(undefined1 *)(iVar1 + 0xb60) = 1;
      _rtw_memcpy(iVar1 + 0xb7a,param_1 + 0xb0b,0x10);
    }
    rtw_hal_update_sta_ra_info(param_1,iVar1);
    *(uint *)(iVar1 + 0x1c) = (uint)*(byte *)(param_1 + 0x6c9);
    *(undefined1 *)(iVar1 + 0xb6d) = *(undefined1 *)(param_1 + 0x6ca);
    set_sta_rate(param_1,iVar1);
  }
  return 0;
}
