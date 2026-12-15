// 功能：更新 bmc_sta。
// 名称：update_bmc_sta
// 地址：0x4f3a2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void update_bmc_sta(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_90 [128];

  iVar2 = rtw_get_bcmc_stainfo();
  if (iVar2 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: add_RATid_bmc_sta error!\n",&_LC2,&_LC2);
    }
  }
  else {
    *(undefined2 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x224) = 0;
    *(undefined1 *)(iVar2 + 0xb60) = 0;
    *(undefined4 *)(iVar2 + 0x230) = 0;
    _rtw_memset(iVar2 + 0x2e8,0,0x438);
    uVar3 = rtw_get_rateset_len(param_1 + 0x175);
    bVar1 = rtw_check_network_type(param_1 + 0x175,uVar3,*(undefined4 *)(param_1 + 0x16d));
    if ((bVar1 & 1) == 0) {
      if (bVar1 == 0) {
        if (*(uint *)(param_1 + 0x16d) < 0xf) {
          bVar1 = 1;
        }
        else {
          bVar1 = 4;
        }
      }
    }
    else {
      bVar1 = 1;
    }
    update_sta_basic_rate(iVar2,bVar1);
    *(byte *)(iVar2 + 0x2e3) = bVar1;
    rtw_hal_update_sta_ra_info(param_1,iVar2);
    *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
    *(undefined4 *)(iVar2 + 0x220) = 1;
    __local_bh_enable_ip(0x4f42a,0x200);
    rtw_sta_media_status_rpt(param_1,iVar2,1);
    rtw_init_bmc_sta_tx_rate(param_1,iVar2);
  }
  return;
}
