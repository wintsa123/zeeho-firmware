// 功能：实现 mpt_SetTxPower_Old：设置、写入或发送数据；调用 rtw_hal_write_bbreg、printk、rf，使用字符串 "%s%sRTW: HT Tx-rf(A) Power = 0x%x "，根据条件分支处理。
// 名称：mpt_SetTxPower_Old
// 地址：0xad2fe
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void mpt_SetTxPower_Old(undefined4 param_1,int param_2,byte *param_3)

{
  uint uVar1;

  if (param_2 == 0) {
    uVar1 = (uint)*param_3;
    if (uVar1 < 0x3f) {
      rtw_hal_write_bbreg(param_1,0xe08,0xff00);
      rtw_hal_write_bbreg(param_1,0x86c,0xffffff00,uVar1 << 8 | uVar1 << 0x10 | uVar1);
    }
    uVar1 = (uint)param_3[1];
    if (uVar1 < 0x3f) {
      rtw_hal_write_bbreg(param_1,0x86c,0xff);
      rtw_hal_write_bbreg(param_1,0x838,0xffffff00,uVar1 << 8 | uVar1 << 0x10 | uVar1);
    }
  }
  else if (param_2 == 2) {
    uVar1 = (uint)*param_3;
    if (uVar1 < 0x3f) {
      uVar1 = uVar1 << 0x10 | uVar1 << 0x18 | uVar1 | uVar1 << 8;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: HT Tx-rf(A) Power = 0x%x\n",&_LC0,&_LC0,uVar1);
      }
      rtw_hal_write_bbreg(param_1,0xe00,0xffffffff,uVar1);
      rtw_hal_write_bbreg(param_1,0xe04,0xffffffff,uVar1);
      rtw_hal_write_bbreg(param_1,0xe10,0xffffffff,uVar1);
      rtw_hal_write_bbreg(param_1,0xe14,0xffffffff,uVar1);
      rtw_hal_write_bbreg(param_1,0xe18,0xffffffff,uVar1);
      rtw_hal_write_bbreg(param_1,0xe1c,0xffffffff,uVar1);
    }
    uVar1 = (uint)param_3[1];
    if (uVar1 < 0x3f) {
      uVar1 = uVar1 << 0x10 | uVar1 << 0x18 | uVar1 | uVar1 << 8;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: HT Tx-rf(B) Power = 0x%x\n",&_LC0,&_LC0,uVar1);
      }
      rtw_hal_write_bbreg(param_1,0x830,0xffffffff,uVar1);
      rtw_hal_write_bbreg(param_1,0x834,0xffffffff,uVar1);
      rtw_hal_write_bbreg(param_1,0x83c,0xffffffff,uVar1);
      rtw_hal_write_bbreg(param_1,0x848,0xffffffff,uVar1);
      rtw_hal_write_bbreg(param_1,0x84c,0xffffffff,uVar1);
      rtw_hal_write_bbreg(param_1,0x868,0xffffffff,uVar1);
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: <===mpt_SetTxPower_Old()\n",&_LC0,&_LC0);
  }
  return;
}
