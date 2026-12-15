// 功能：实现 createbss_hdl：处理相关业务逻辑；调用 warn_slowpath_null、rtw_joinbss_reset、del_timer、flush_all_cam_entry、_rtw_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_e…"，根据条件分支处理，包含循环遍历。
// 名称：createbss_hdl
// 地址：0x38c2c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 createbss_hdl(int param_1,char *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_19 [5];

  if ((*(short *)(param_2 + 4) == 0) && (*(int *)(param_1 + 0xa14) != 3)) {
    if (*param_2 == '\0') {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x3746);
      uVar2 = 4;
    }
    else {
      if (*(int *)(param_1 + 0x2b11) != 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x3727);
      }
      rtw_joinbss_reset(param_1);
      *(undefined1 *)(param_1 + 0x6c9) = 0;
      *(undefined1 *)(param_1 + 0x6ca) = 0;
      *(undefined1 *)(param_1 + 0xaca) = 0;
      *(undefined1 *)(param_1 + 0xac9) = 0;
      *(undefined1 *)(param_1 + 0xacc) = 0;
      *(undefined1 *)(param_1 + 0xacd) = 0;
      *(undefined1 *)(param_1 + 0xace) = 0;
      *(undefined1 *)(param_1 + 0xad3) = 0;
      *(undefined1 *)(param_1 + 0xad5) = 0;
      del_timer(param_1 + 0xef4);
      flush_all_cam_entry(param_1);
      *(int *)(param_1 + 0x2aa5) = *(int *)(param_1 + 0x2b2d) + 0x94;
      _rtw_memcpy(param_1 + 0xb3e,param_1 + 0x2aa5,0x88);
      *(uint *)(param_1 + 0xbc6) = *(uint *)(param_1 + 0x2b2d);
      if (*(uint *)(param_1 + 0x2b2d) < 0x301) {
        _rtw_memcpy(param_1 + 0xbca,param_1 + 0x2b31);
        start_create_ibss(param_1);
        uVar2 = 0;
      }
      else {
        uVar2 = 4;
      }
    }
    rtw_create_ibss_post_hdl(param_1,uVar2);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    start_bss_network(param_1,param_2);
    if (*(char *)(iVar3 + 0xac7) != '\0') {
      *(undefined1 *)(iVar3 + 0xac7) = 0;
      if (*(char *)(iVar3 + 0xfc) != '\0') {
        bVar1 = 0;
        do {
          if ((((byte)param_2[1] >> (uint)bVar1 & 1) != 0) &&
             (*(int *)(iVar3 + (bVar1 + 0x3e) * 4) != 0)) {
            rtw_csa_update_clients_ramask();
          }
          bVar1 = bVar1 + 1;
        } while (bVar1 < *(byte *)(iVar3 + 0xfc));
      }
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: csa : clear ap_csa_wait_update_bcn after update beacon done\n",&_LC1,&_LC1)
        ;
      }
    }
    uVar2 = 0;
    if (*(char *)(iVar3 + 0xac6) != '\0') {
      local_19[0] = 0;
      *(undefined1 *)(iVar3 + 0xac6) = 0;
      *(undefined1 *)(iVar3 + 0xac7) = 1;
      rtw_hal_set_hwreg(param_1,99,local_19);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: csa : set ap_csa_wait_update_bcn to wait beacon update after switch channel\n"
               ,&_LC1,&_LC1);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}
