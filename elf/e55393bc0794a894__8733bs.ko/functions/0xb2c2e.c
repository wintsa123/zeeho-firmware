// 功能：实现 rtl8733bs_xmit_buf_handler：处理相关业务逻辑；调用 _rtw_down_sema、printk、ATOMIC_READ、s、bDriverStopped，使用字符串 "%s%sRTW: ERROR %s: down SdioXmitBufSema fail!…"，根据条件分支处理，包含循环遍历。
// 名称：rtl8733bs_xmit_buf_handler
// 地址：0xb2c2e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8733bs_xmit_buf_handler(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;

  iVar1 = _rtw_down_sema(param_1 + 0x1038);
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 2) {
      uVar3 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s: down SdioXmitBufSema fail!\n",&_LC0,&_LC0,
             "rtl8733bs_xmit_buf_handler");
      uVar3 = 0;
    }
  }
  else {
    iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if ((iVar1 == 1) || (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar1 == 1)) {
      if (rtw_drv_log_level < 5) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x463c);
        iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
        if (iVar1 == 1) {
          pcVar4 = "True";
        }
        else {
          pcVar4 = "False";
        }
        iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
        pcVar2 = "True";
        if (iVar1 != 1) {
          pcVar2 = "False";
        }
        printk("%s%sRTW: %s(%s)- bDriverStopped(%s) bSurpriseRemoved(%s)\n",&_LC0,&_LC0,
               "rtl8733bs_xmit_buf_handler",uVar3,pcVar4,pcVar2);
        uVar3 = 0;
      }
    }
    else {
      iVar1 = rtw_mi_check_pending_xmitbuf(param_1);
      uVar3 = 1;
      if (iVar1 != 0) {
        iVar1 = rtw_register_tx_alive(param_1);
        if (iVar1 == 1) {
          do {
            iVar1 = rtw_mi_dequeue_writeport(param_1);
          } while (iVar1 == 0);
          rtw_unregister_tx_alive(param_1);
          uVar3 = 1;
        }
        else {
          uVar3 = 1;
        }
      }
    }
  }
  return uVar3;
}
