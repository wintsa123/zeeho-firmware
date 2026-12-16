// 功能：实现 rtl8821c_set_tx_power_index：设置、写入或发送数据；调用 MRateToHwRate、config_phydm_write_txagc_8821c、printk、s、warn_slowpath_null，使用字符串 "UNKNOWN"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821c_set_tx_power_index
// 地址：0xb0656
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_set_tx_power_index(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x4558);
  if (((((param_4 - 2 & 0xfd) == 0) || ((param_4 - 0xb & 0xff) < 0x62)) || ((param_4 ^ 0x80) < 8))
     || ((param_4 + 0x60 & 0xff) < 10)) {
    uVar1 = MRateToHwRate();
    uVar4 = (param_2 & 0xff) << ((uVar1 & 3) << 3) | *(uint *)(iVar7 + 0x409c);
    *(uint *)(iVar7 + 0x409c) = uVar4;
    if ((uVar1 & 3) == 3 || uVar1 == 0x35) {
      uVar1 = uVar1 & 0xfc;
      iVar3 = config_phydm_write_txagc_8821c(iVar7 + 0x4178,uVar4,0,uVar1);
      if (iVar3 == 0) {
        if (3 < rtw_drv_log_level) {
          if (uVar1 < 0x54) {
            pcVar5 = (&_HDATA_RATE)[uVar1];
          }
          else {
            pcVar5 = "UNKNOWN";
          }
          if (param_3 < 4) {
            iVar3 = param_3 + 0x41;
          }
          else {
            iVar3 = 0x58;
          }
          printk("%s%sRTW: %s(%s) (index:0x%08x, %c, rate:%s(0x%02x), disable api:%d) from %c %s\n",
                 &_LC2,&_LC2,"rtl8821c_set_tx_power_index",*(undefined4 *)(param_1 + 0x46a4),
                 *(undefined4 *)(iVar7 + 0x409c),0x41,pcVar5,uVar1,*(undefined1 *)(iVar7 + 0x42d4),
                 iVar3,&_LC18);
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/rtl8821c_phy.c",0x1ce);
      }
      *(undefined4 *)(iVar7 + 0x409c) = 0;
    }
  }
  else {
    if (1 < rtw_drv_log_level) {
      uVar6 = *(undefined4 *)(param_1 + 0x46a4);
      uVar2 = MGN_RATE_STR();
      printk("%s%sRTW: ERROR %s(%s) invalid rate(%s)\n",&_LC2,&_LC2,"rtl8821c_set_tx_power_index",
             uVar6,uVar2);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/rtl8821c_phy.c",0x1ae);
  }
  return;
}
