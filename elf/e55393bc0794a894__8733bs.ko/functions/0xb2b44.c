// 功能：实现 rtl8733bs_dequeue_writeport：处理相关业务逻辑；调用 ex_hal_sdio_multi_if_bus_available、rtw_usleep_os、select_and_dequeue_pending_xmitbuf、rtw_halmac_sdio_tx_allowed、traffic_check_for_leave_lps，使用字符串 "%s%sRTW: %s: bSurpriseRemoved(write port) "，并访问全局量 LAB_000b2bd6，根据条件…
// 名称：rtl8733bs_dequeue_writeport
// 地址：0xb2b44
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8733bs_dequeue_writeport(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = ex_hal_sdio_multi_if_bus_available();
  if (iVar1 == 0) {
    rtw_usleep_os(10);
    uVar5 = 0;
  }
  else {
    iVar1 = select_and_dequeue_pending_xmitbuf(param_1);
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    else {
      iVar4 = param_1 + 0x1038;
      uVar3 = 0;
      do {
        iVar2 = rtw_halmac_sdio_tx_allowed
                          (uVar5,*(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar1 + 0x20));
        if (iVar2 == 0) {
          traffic_check_for_leave_lps(param_1,1,*(undefined1 *)(iVar1 + 0x3d));
          _rtw_write_port(param_1,0,*(undefined4 *)(iVar1 + 0x20),iVar1);
LAB_000b2bd6:
          rtw_free_xmitbuf(iVar4,iVar1);
          if (*(short *)(iVar1 + 0x18) == 0) {
            _rtw_sdio_free_xmitbuf_sema_up(iVar4);
            return 0;
          }
          return 0;
        }
        iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
        if ((iVar2 == 1) || (iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar2 == 1)) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s: bSurpriseRemoved(write port)\n",&_LC0,&_LC0,"dequeue_writeport");
          }
          goto LAB_000b2bd6;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 % 0xc != 0);
      enqueue_pending_xmitbuf_to_head(iVar4,iVar1,uVar3 * -0x55555555);
      rtw_msleep_os(1);
      uVar5 = 0;
    }
  }
  return uVar5;
}
