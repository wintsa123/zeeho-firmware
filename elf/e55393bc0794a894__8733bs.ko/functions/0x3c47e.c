// 功能：实现 _rtw_mi_tx_beacon_hdl：处理相关业务逻辑；调用 tx_beacon_hdl，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_mi_tx_beacon_hdl
// 地址：0x3c47e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
_rtw_mi_tx_beacon_hdl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x18) & 0x210) != 0) && ((*(uint *)(param_1 + 0x18) & 1) != 0)) {
    *(undefined1 *)(param_1 + 0x67c) = 1;
    tx_beacon_hdl(param_1,0,param_3,1,param_4);
  }
  return 1;
}
