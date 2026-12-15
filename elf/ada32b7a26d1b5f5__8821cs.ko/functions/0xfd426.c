// 功能：实现 _iqk_rx_iqk_gain_search_fail_by_toneindex_8821c：查询、读取或获取所需数据；调用 _iqk_rxk2setting_by_toneindex_8821c、odm_write_4byte、_iqk_set_gnt_wl_gnt_bt、_iqk_check_cal_8821c，读写参数对象字段。
// 名称：_iqk_rx_iqk_gain_search_fail_by_toneindex_8821c
// 地址：0xfd426
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
_iqk_rx_iqk_gain_search_fail_by_toneindex_8821c
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  _iqk_rxk2setting_by_toneindex_8821c(param_1,param_2,1,param_4,param_4);
  odm_write_4byte(param_1,0x1b00,param_2 << 1 | 0xf8000008);
  uVar2 = 1 << (param_2 + 4U & 0xff) | 0xf8000208;
  _iqk_set_gnt_wl_gnt_bt(param_1);
  odm_write_4byte(param_1,0x1b00,uVar2);
  odm_write_4byte(param_1,0x1b00,uVar2 + 1);
  uVar1 = _iqk_check_cal_8821c(param_1,uVar2);
  _iqk_set_gnt_wl_gnt_bt(param_1,0);
  return uVar1;
}
