// 功能：实现 _rtw_mi_set_tx_beacon_cmd：设置、写入或发送数据；调用 set_tx_beacon_cmd，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_mi_set_tx_beacon_cmd
// 地址：0x3c3f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
_rtw_mi_set_tx_beacon_cmd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x18) & 0x210) != 0) && (*(char *)(param_1 + 0x6c4) == '\x01')) {
    set_tx_beacon_cmd(param_1,0,param_3,1,param_4);
  }
  return 1;
}
