// 功能：实现 proc_get_bmc_tx_rate：查询、读取或获取所需数据；调用 printk、seq_printf、MGN_RATE_STR，使用字符串 "%s%sRTW: [ERROR] Not in SoftAP/Mesh mode !! "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_bmc_tx_rate
// 地址：0x1c368
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_bmc_tx_rate(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if ((*(uint *)(iVar2 + 0x18) & 0x210) == 0) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: [ERROR] Not in SoftAP/Mesh mode !!\n",&_LC1,&_LC1);
      }
    }
    else {
      seq_printf(param_1,"[ERROR] Not in SoftAP/Mesh mode !!\n");
    }
  }
  else if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      uVar1 = MGN_RATE_STR(*(undefined1 *)(iVar2 + 0x47f8));
      printk("%s%sRTW:  BMC Tx rate - %s\n",&_LC1,&_LC1,uVar1);
    }
  }
  else {
    uVar1 = MGN_RATE_STR(*(undefined1 *)(iVar2 + 0x47f8));
    seq_printf(param_1," BMC Tx rate - %s\n",uVar1);
  }
  return 0;
}
