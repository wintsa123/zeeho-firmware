// 功能：实现 rtw_drv_init：初始化、分配或创建对象并建立所需关联；调用 devobj_init、sdio_init、printk、rtw_reset_continual_io_error、rtw_sdio_primary_adapter_init，使用字符串 "%s%sRTW: CHIP TYPE: RTL8733B "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_drv_init
// 地址：0x6c182
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_drv_init(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  pcVar2 = (char *)devobj_init();
  if (pcVar2 != (char *)0x0) {
    *(undefined1 **)(pcVar2 + 0xd88) = &_LANCHOR1;
    *(char **)(param_1 + 0x54) = pcVar2;
    *(int *)(pcVar2 + 0xd64) = param_1;
    iVar3 = sdio_init();
    if (iVar3 == 1) {
      pcVar2[2] = '\x04';
      cVar1 = *(char *)(param_2 + 8);
      *pcVar2 = cVar1;
      if ((cVar1 == '\x11') && (pcVar2[1] = '1', 3 < rtw_drv_log_level)) {
        printk("%s%sRTW: CHIP TYPE: RTL8733B\n",&_LC0,&_LC0);
      }
      rtw_reset_continual_io_error(pcVar2);
      iVar3 = rtw_sdio_primary_adapter_init(pcVar2);
      if (iVar3 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: rtw_init_primary_adapter Failed!\n",&_LC0,&_LC0);
        }
      }
      else {
        iVar4 = rtw_os_ndevs_init(pcVar2);
        if (iVar4 == 1) {
          return 0;
        }
        FUN_0006b570(iVar3);
      }
      FUN_0006be78(param_1);
      return 0xffffffed;
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
    devobj_deinit(pcVar2);
  }
  return 0xffffffed;
}
