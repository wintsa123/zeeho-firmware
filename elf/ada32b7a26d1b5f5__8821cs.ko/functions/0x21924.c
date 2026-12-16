// 功能：实现 proc_get_ack_timeout：执行同步、等待或加解锁操作；调用 _rtw_read8、printk、us、seq_printf，使用字符串 "%s%sRTW: Current CCK packet ACK Timeout = %d …"，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_ack_timeout
// 地址：0x21924
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_ack_timeout(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480);
  uVar1 = _rtw_read8(uVar2,0x640);
  uVar2 = _rtw_read8(uVar2,0x639);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: Current CCK packet ACK Timeout = %d us (0x%x).\n",&_LC1,&_LC1,uVar2,uVar2);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: Current non-CCK packet ACK Timeout = %d us (0x%x).\n",&_LC1,&_LC1,uVar1,
               uVar1);
      }
    }
  }
  else {
    seq_printf(param_1,"Current CCK packet ACK Timeout = %d us (0x%x).\n",uVar2,uVar2);
    seq_printf(param_1,"Current non-CCK packet ACK Timeout = %d us (0x%x).\n",uVar1,uVar1);
  }
  return 0;
}
