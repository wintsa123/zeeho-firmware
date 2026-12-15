// 功能：实现 createbss_hdl：处理相关业务逻辑；调用 warn_slowpath_null、rtw_joinbss_reset、del_timer、flush_all_cam_entry、_rtw_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_e…"，根据条件分支处理，读写参数对象字段。
// 名称：createbss_hdl
// 地址：0x38e70
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 createbss_hdl(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_11;

  if ((*(short *)(param_2 + 4) == 0) && (*(int *)(param_1 + 0xa5c) != 3)) {
    if (*param_2 == '\0') {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x3718);
      uVar1 = 4;
    }
    else {
      if (*(int *)(param_1 + 0x2b67) != 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x36f9);
      }
      rtw_joinbss_reset(param_1);
      *(undefined1 *)(param_1 + 0x711) = 0;
      *(undefined1 *)(param_1 + 0x712) = 0;
      *(undefined1 *)(param_1 + 0xb12) = 0;
      *(undefined1 *)(param_1 + 0xb11) = 0;
      *(undefined1 *)(param_1 + 0xb14) = 0;
      *(undefined1 *)(param_1 + 0xb15) = 0;
      *(undefined1 *)(param_1 + 0xb16) = 0;
      *(undefined1 *)(param_1 + 0xb1b) = 0;
      *(undefined1 *)(param_1 + 0xb1d) = 0;
      del_timer(param_1 + 0xf3c);
      flush_all_cam_entry(param_1);
      *(int *)(param_1 + 0x2afb) = *(int *)(param_1 + 0x2b83) + 0x94;
      _rtw_memcpy(param_1 + 0xb86,param_1 + 0x2afb,0x88);
      *(uint *)(param_1 + 0xc0e) = *(uint *)(param_1 + 0x2b83);
      if (*(uint *)(param_1 + 0x2b83) < 0x301) {
        _rtw_memcpy(param_1 + 0xc12,param_1 + 0x2b87);
        start_create_ibss(param_1);
        uVar1 = 0;
      }
      else {
        uVar1 = 4;
      }
    }
    rtw_create_ibss_post_hdl(param_1,uVar1);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
    start_bss_network(param_1);
    uVar1 = 0;
    if (*(char *)(iVar2 + 0xace) != '\0') {
      uVar1 = 0;
      local_11 = 0;
      *(undefined1 *)(iVar2 + 0xace) = 0;
      rtw_hal_set_hwreg(param_1,0x62,&local_11);
    }
  }
  return uVar1;
}
