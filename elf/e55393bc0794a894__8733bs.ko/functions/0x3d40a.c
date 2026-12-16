// 功能：实现 rtw_dbg_skb_process：解析输入并执行相应处理流程；调用 printk、length、_rtw_memcmp，使用字符串 "%s%sRTW: %s [WARN] recv_frame length(%d:%d) …"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_dbg_skb_process
// 地址：0x3d40a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_dbg_skb_process(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if ((*(int *)(param_2 + 0xa8) != *(int *)(param_3 + 0xa8)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s [WARN]  recv_frame length(%d:%d) compare failed\n",&_LC0,&_LC0,
           "rtw_dbg_skb_process",*(int *)(param_2 + 0xa8),*(int *)(param_3 + 0xa8));
  }
  iVar1 = _rtw_memcmp(param_2 + 0x1c,param_3 + 0x1c,0x8c);
  if ((iVar1 == 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s [WARN]  recv_frame attrib compare failed\n",&_LC0,&_LC0,
           "rtw_dbg_skb_process");
  }
  iVar1 = _rtw_memcmp(*(undefined4 *)(param_2 + 0xb0),*(undefined4 *)(param_3 + 0xb0),
                      *(undefined4 *)(param_2 + 0xa8));
  if ((iVar1 == 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s [WARN]  recv_frame rx_data compare failed\n",&_LC0,&_LC0,
           "rtw_dbg_skb_process");
  }
  return;
}
