// 功能：实现 rtw_acs_get_nhm_noise_pwr_by_ch_idx：查询、读取或获取所需数据；调用 printk、ch_idx，使用字符串 "%s%sRTW: ERROR %s [ACS] ch_idx(%d) is invalid…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_acs_get_nhm_noise_pwr_by_ch_idx
// 地址：0xa89c6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_acs_get_nhm_noise_pwr_by_ch_idx(int param_1,uint param_2)

{
  if (param_2 < 0x2a) {
    return *(undefined1 *)(param_2 + *(int *)(param_1 + 0x4558) + 0xba);
  }
  if (rtw_drv_log_level < 2) {
    return 0;
  }
  printk("%s%sRTW: ERROR %s [ACS] ch_idx(%d) is invalid\n",&_LC2,&_LC2,
         "rtw_acs_get_nhm_noise_pwr_by_ch_idx",param_2);
  return 0;
}
