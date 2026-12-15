// 功能：实现 EXhalbtcoutsrc_media_status_notify：处理相关业务逻辑；调用 FUN_000a8fe0、printk、ex_halbtc8821c2ant_media_status_notify、ex_halbtc8821c1ant_media_status_notify，使用字符串 "%s%sRTW: ERROR %s unknow band type "，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_media_status_notify
// 地址：0xab640
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_media_status_notify
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = FUN_000a8fe0();
  if ((iVar1 != 0) && (*(char *)(param_1 + 0x30a) == '\0')) {
    *(int *)(param_1 + 0x334) = *(int *)(param_1 + 0x334) + 1;
    uVar2 = 0;
    if (param_2 == 1) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x4558) + 0x44);
      uVar2 = 1;
      if (iVar1 != 0) {
        if (iVar1 == 1) {
          uVar2 = 2;
        }
        else if (rtw_drv_log_level < 2) {
          uVar2 = 1;
        }
        else {
          printk("%s%sRTW: ERROR %s unknow band type\n",&_LC0,&_LC0,
                 "EXhalbtcoutsrc_media_status_notify",param_4);
          uVar2 = 1;
        }
      }
    }
    if ((byte)(*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 1) - 0x23U) < 3) {
      if (*(char *)(param_1 + 10) == '\x02') {
        ex_halbtc8821c2ant_media_status_notify(param_1,uVar2);
      }
      else if (*(char *)(param_1 + 10) == '\x01') {
        ex_halbtc8821c1ant_media_status_notify(param_1);
      }
    }
  }
  return;
}
