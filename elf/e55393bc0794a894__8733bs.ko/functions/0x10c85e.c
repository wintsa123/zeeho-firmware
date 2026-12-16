// 功能：实现 _txgapk_track_table_offset_8733b：处理相关业务逻辑；调用 printk、_txgapk_track_gap_search_8733b、_txgapk_write_gain_table_8733b，使用字符串 "%s%sRTW: [RF] [TXGAPK] ======>%s "，根据条件分支处理，读写参数对象字段。
// 名称：_txgapk_track_table_offset_8733b
// 地址：0x10c85e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _txgapk_track_table_offset_8733b
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TXGAPK] ======>%s\n",&_LC3,&_LC3,"_txgapk_track_table_offset_8733b",
           param_4);
  }
  _txgapk_track_gap_search_8733b(param_1,param_2);
  _txgapk_write_gain_table_8733b(param_1,param_2,0);
  if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TXGAPK] ======>/****** PAD GAPK END ******/<======\n",&_LC3,&_LC3,
           rtw_drv_log_level,param_4);
  }
  return;
}
