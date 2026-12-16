// 功能：实现 hal_btcoex_wifionly_hw_config：处理相关业务逻辑；调用 ex_hal8733b_wifi_only_hw_config，根据条件分支处理，读写参数对象字段。
// 名称：hal_btcoex_wifionly_hw_config
// 地址：0xa64b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_wifionly_hw_config(int param_1)

{
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x30U) < 2) {
    ex_hal8733b_wifi_only_hw_config(&GLBtCoexistWifiOnly);
  }
  return;
}
