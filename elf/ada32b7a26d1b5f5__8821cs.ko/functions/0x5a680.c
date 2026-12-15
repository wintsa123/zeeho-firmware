// 功能：实现 rtw_ack_tx_done：处理相关业务逻辑；调用 printk、rtw_sctx_done_err，使用字符串 "%s%sRTW: %s ack_tx not set "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ack_tx_done
// 地址：0x5a680
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ack_tx_done(int param_1)

{
  int local_c [2];

  local_c[0] = param_1 + 0x168;
  if (*(int *)(param_1 + 0x158) == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s ack_tx not set\n",&_LC1,&_LC1,"rtw_ack_tx_done");
    }
  }
  else {
    rtw_sctx_done_err(local_c);
  }
  return;
}
