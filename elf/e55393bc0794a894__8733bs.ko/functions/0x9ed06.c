// 功能：实现 dump_txpwr_total_dbm_value：输出日志或调试信息；调用 txpwr_mbm_get_dbm_str、MGN_RATE_STR、printk、seq_printf，使用字符串 "%s%sRTW: %9s %uT %s = ((%s %s %s), %s,…"，根据条件分支处理，读写参数对象字段。
// 名称：dump_txpwr_total_dbm_value
// 地址：0x9ed06
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_txpwr_total_dbm_value
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4,short param_5,
               short param_6,short param_7,short param_8,short param_9,short param_10,short param_11
               ,short param_12)

{
  undefined4 uVar1;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];

  txpwr_mbm_get_dbm_str((int)param_5,0,auStack_18,8);
  txpwr_mbm_get_dbm_str((int)param_6,0,auStack_20,8);
  txpwr_mbm_get_dbm_str((int)param_7,0,auStack_28,8);
  txpwr_mbm_get_dbm_str((int)param_8,0,auStack_30,8);
  txpwr_mbm_get_dbm_str((int)param_9,0,auStack_38,8);
  txpwr_mbm_get_dbm_str((int)param_10,0,auStack_40,8);
  txpwr_mbm_get_dbm_str((int)param_11,0,auStack_48,8);
  txpwr_mbm_get_dbm_str((int)param_12,0,auStack_50,8);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      uVar1 = MGN_RATE_STR(param_3);
      printk("%s%sRTW: %9s %uT %s =    ((%s   %s   %s), %s, %s, %s)   %s\n",&_LC0,&_LC0,uVar1,
             param_4 + 1,auStack_18,auStack_20,auStack_28,auStack_30,auStack_38,auStack_40,
             auStack_48,auStack_50);
    }
  }
  else {
    uVar1 = MGN_RATE_STR(param_3);
    seq_printf(param_1,"%9s %uT %s =    ((%s   %s   %s), %s, %s, %s)   %s\n",uVar1,param_4 + 1,
               auStack_18,auStack_20,auStack_28,auStack_30,auStack_38,auStack_40,auStack_48,
               auStack_50);
  }
  return;
}
