// 功能：实现 rtw_mi_get_ch_setting_union：查询、读取或获取所需数据；调用 rtw_mi_get_ch_setting_union_by_ifbmp，读写参数对象字段。
// 名称：rtw_mi_get_ch_setting_union
// 地址：0x3c5ea
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_get_ch_setting_union
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_mi_get_ch_setting_union_by_ifbmp(*(undefined4 *)(param_1 + 0x14),0xff,param_2,param_3,param_4)
  ;
  return;
}
