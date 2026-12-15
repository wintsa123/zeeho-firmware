// 功能：将调用转交给 rtw_ht_mcsset_to_nss。
// 名称：rtw_ht_cap_get_rx_nss
// 地址：0x2642c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ht_cap_get_rx_nss(int param_1)

{
  rtw_ht_mcsset_to_nss(param_1 + 3);
  return;
}
