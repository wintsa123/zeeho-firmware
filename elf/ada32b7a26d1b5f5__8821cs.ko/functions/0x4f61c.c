// 功能：实现 rtw_init_bmc_sta_tx_rate：初始化、分配或创建对象并建立所需关联；调用 get_highest_rate_idx、MGN_RATE_STR、printk，使用字符串 "%s%sRTW: %s BMC Init Tx rate - %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_init_bmc_sta_tx_rate
// 地址：0x4f61c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_init_bmc_sta_tx_rate(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_14 = 0x6c604830;
  uStack_18 = 0x2418120c;
  uStack_1c = 0x160b0402;
  if ((*(uint *)(param_1 + 0x18) & 0x210) != 0) {
    if (*(char *)(param_1 + 0x4860) == -0x38) {
      uVar1 = get_highest_rate_idx(*(undefined4 *)(param_2 + 0x58),*(undefined4 *)(param_2 + 0x5c));
      if (uVar1 < 0xc) {
        uVar3 = *(undefined1 *)((int)&uStack_1c + uVar1);
      }
      else {
        uVar3 = 2;
      }
      *(undefined1 *)(param_2 + 0x2c2) = uVar3;
    }
    else {
      *(char *)(param_2 + 0x2c2) = *(char *)(param_1 + 0x4860);
    }
    if (3 < rtw_drv_log_level) {
      uVar4 = *(undefined4 *)(param_1 + 0x46a4);
      uVar2 = MGN_RATE_STR(*(undefined1 *)(param_2 + 0x2c2));
      printk("%s%sRTW: %s BMC Init Tx rate - %s\n",&_LC2,&_LC2,uVar4,uVar2);
    }
  }
  return;
}
