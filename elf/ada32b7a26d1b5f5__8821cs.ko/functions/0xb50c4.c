// 功能：实现 _dequeue_writeport：处理相关业务逻辑；调用 select_and_dequeue_pending_xmitbuf、rtw_is_xmit_blocked、rtw_halmac_sdio_tx_allowed、enqueue_pending_xmitbuf_to_head、_rtw_write_port，使用字符串 "%s%sRTW: %s: bSurpriseRemoved(write port) "，并访问全局量 LAB_000b5162，根据条件分支处理。
// 名称：_dequeue_writeport
// 地址：0xb50c4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _dequeue_writeport(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;

  uVar4 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = select_and_dequeue_pending_xmitbuf();
  uVar6 = 1;
  if (iVar1 != 0) {
    iVar5 = param_1 + 0x1098;
    iVar2 = rtw_is_xmit_blocked(param_1);
    if (iVar2 == 0) {
      uVar3 = 0;
      do {
        iVar2 = rtw_halmac_sdio_tx_allowed
                          (uVar4,*(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar1 + 0x20));
        if (iVar2 == 0) {
          iVar2 = rtw_is_xmit_blocked(param_1);
          if (iVar2 != 0) {
            enqueue_pending_xmitbuf_to_head(iVar5,iVar1);
            return 0;
          }
          _rtw_write_port(param_1,0,*(undefined4 *)(iVar1 + 0x20),iVar1);
LAB_000b5162:
          rtw_free_xmitbuf(iVar5,iVar1);
          return 0;
        }
        iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
        if ((iVar2 == 1) || (iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar2 == 1)) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s: bSurpriseRemoved(write port)\n",&_LC0,&_LC0,"_dequeue_writeport");
          }
          goto LAB_000b5162;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 % 6 != 0);
      enqueue_pending_xmitbuf_to_head(iVar5,iVar1,uVar3 * -0x55555555);
      rtw_msleep_os(1);
      uVar6 = 0;
    }
    else {
      enqueue_pending_xmitbuf_to_head(iVar5,iVar1);
      uVar6 = 0;
    }
  }
  return uVar6;
}
