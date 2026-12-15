// 功能：实现 rtw_btc_ext_chip_new_tdma：初始化、分配或创建对象并建立所需关联；调用 rtw_btc_action_rf4ce_new_tdma，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btc_ext_chip_new_tdma
// 地址：0x10feb8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ext_chip_new_tdma(int param_1)

{
  if (*(char *)(param_1 + 0x1f) == '\x01') {
    rtw_btc_action_rf4ce_new_tdma(param_1);
  }
  return;
}
