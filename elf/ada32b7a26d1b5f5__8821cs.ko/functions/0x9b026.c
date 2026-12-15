// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk，使用字符串 "%s%sRTW: Invalid Band %d in %s "，并访问全局量 LAB_0009b076，根据条件分支处理。
// 名称：FUN_0009b026
// 地址：0x9b026
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_0009b026(int param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;

  if (param_1 == 0) {
    iVar2 = (int)(char)((char)param_2 + -1);
  }
  else {
    if (param_1 != 1) {
      if (rtw_drv_log_level == 0) {
        return -1;
      }
      printk("%s%sRTW: Invalid Band %d in %s\n",&_LC0,&_LC0,param_1,
             "phy_GetChannelIndexOfTxPowerLimit");
      goto LAB_0009b076;
    }
    iVar2 = -1;
    pbVar3 = op_chs_of_cch_5g_by_bw + 0x1f;
    do {
      pbVar1 = pbVar3 + 1;
      if (*pbVar1 == param_2) {
        iVar2 = (int)(char)((char)pbVar3 + '1');
      }
      pbVar3 = pbVar1;
    } while (pbVar1 != center_ch_5g_all + 0x30);
  }
  if (iVar2 != -1) {
    return iVar2;
  }
LAB_0009b076:
  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: Invalid Channel %d of Band %d in %s\n",&_LC0,&_LC0,param_2,param_1,
           "phy_GetChannelIndexOfTxPowerLimit");
  }
  return -1;
}
