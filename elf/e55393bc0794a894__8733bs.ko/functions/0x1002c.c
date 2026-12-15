// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk、s、warn_slowpath_null、MPT_DeInitAdapter、rtw_intf_stop，使用字符串 "%s%sRTW: %s(%s)invalid id:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001002c
// 地址：0x1002c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0001002c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x44f0);
  if (param_2 != 5) {
    if (param_2 != 6) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s)invalid id:%d\n",&_LC0,&_LC0,"rtw_mp_cmd_hdl",
               *(undefined4 *)(param_1 + 0x463c),param_2);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_cmd.c",0x130b);
      return 4;
    }
    if (*(char *)(param_1 + 0x2a9d) == '\x01') {
      MPT_DeInitAdapter();
      rtw_intf_stop(param_1);
      rtw_hal_deinit(param_1);
      *(undefined1 *)(param_1 + 0x2a9d) = 0;
      *(undefined1 *)(iVar2 + 0x4a5) = *(undefined1 *)(param_1 + 0x377c);
      rtw_reset_drv_sw(param_1);
      iVar2 = rtw_hal_init(param_1);
      if (iVar2 == 0) {
        return 5;
      }
    }
    if (*(int *)(param_1 + 0x3000) == 0) {
      return 0;
    }
    mp_stop_test(param_1);
    *(undefined4 *)(param_1 + 0x3000) = 0;
    return 0;
  }
  if (*(char *)(param_1 + 0x2a9d) == '\0') {
    rtw_intf_stop();
    rtw_hal_deinit(param_1);
    *(undefined1 *)(param_1 + 0x2a9d) = 1;
    *(undefined1 *)(param_1 + 0x377c) = *(undefined1 *)(iVar2 + 0x4a5);
    *(undefined1 *)(iVar2 + 0x4a5) = 0;
    rtw_reset_drv_sw(param_1);
    iVar1 = rtw_hal_init(param_1);
    if (iVar1 == 0) {
      return 5;
    }
    MPT_InitializeAdapter(param_1,1);
    if (*(char *)(param_1 + 0x2a9d) == '\0') {
      return 5;
    }
  }
  if (*(int *)(param_1 + 0x3000) == 0) {
    iVar1 = mp_start_test(param_1);
    if (iVar1 == 0) {
      return 5;
    }
    *(undefined4 *)(param_1 + 0x3000) = 1;
    MPT_PwrCtlDM(param_1,0);
  }
  *(undefined1 *)(param_1 + 0x3181) = 0;
  odm_write_dig(iVar2 + 0x3e98,0x20);
  return 0;
}
