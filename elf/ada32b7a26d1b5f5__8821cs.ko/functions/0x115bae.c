// 功能：实现 PhySetTxPowerLevel：设置、写入或发送数据；调用 rtw_hal_set_tx_power_level，根据条件分支处理，读写参数对象字段。
// 名称：PhySetTxPowerLevel
// 地址：0x115bae
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void PhySetTxPowerLevel(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0x31e1) == '\0') {
    rtw_hal_set_tx_power_level
              (param_1,*(undefined1 *)(param_1 + 0x31cd),param_3,param_1 + 0x3040,param_4);
  }
  return;
}
