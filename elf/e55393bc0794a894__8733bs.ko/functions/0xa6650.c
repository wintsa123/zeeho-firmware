// 功能：实现 halbtcoutsrc_Write_scbd_32bit：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: [BTC], return for nochange "，根据条件分支处理，读写参数对象字段。
// 名称：halbtcoutsrc_Write_scbd_32bit
// 地址：0xa6650
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_Write_scbd_32bit(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x2f4);
  if (*(char *)(iVar2 + 0x14) != '\0') {
    uVar1 = *(uint *)(param_1 + 0x1dc);
    if ((*(char *)(iVar2 + 0x1f) == '\0') && ((param_2 & 0x400) != 0)) {
      param_2 = uVar1 & 0xfffffbff | 2;
      if (param_3 == 0) {
        param_2 = uVar1 | 0x402;
      }
    }
    else if (param_3 == 0) {
      param_2 = (uVar1 | 2) & ~param_2;
    }
    else {
      param_2 = param_2 | uVar1 | 2;
    }
    if (uVar1 == param_2) {
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: [BTC], return for nochange\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
      }
    }
    else {
      *(uint *)(param_1 + 0x1dc) = param_2;
      (**(code **)(param_1 + 0x38c))(param_1,*(undefined4 *)(iVar2 + 0x18),param_2 | 0x80000000);
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: [BTC], write scoreboard 0x%x\n",&_LC0,&_LC0,param_2 | 0x80000000,param_4);
      }
    }
  }
  return;
}
