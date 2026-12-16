// 功能：实现 proc_get_sdio_dbg：查询、读取或获取所需数据；调用 dump_sdio_card_info、printk、seq_printf，使用字符串 "%s%sRTW: CMD52 error cnt: %d "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_sdio_dbg
// 地址：0x88524
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_sdio_dbg(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  iVar2 = *(int *)(iVar1 + 0x14);
  dump_sdio_card_info(param_1,iVar2,param_3,iVar1,param_4);
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) &&
       (printk("%s%sRTW: CMD52 error cnt: %d\n",&_LC1,&_LC1,*(undefined4 *)(iVar2 + 0xd7c)),
       rtw_drv_log_level != 0)) {
      printk("%s%sRTW: CMD53 error cnt: %d\n",&_LC1,&_LC1,*(undefined4 *)(iVar2 + 0xd80));
    }
  }
  else {
    seq_printf(param_1,"CMD52 error cnt: %d\n",*(undefined4 *)(iVar2 + 0xd7c));
    seq_printf(param_1,"CMD53 error cnt: %d\n",*(undefined4 *)(iVar2 + 0xd80));
  }
  return 0;
}
