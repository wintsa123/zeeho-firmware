// 功能：实现 SetCarrierSuppressionTx：设置、写入或发送数据；调用 PhySetTxPowerLevel、hal_mpt_SetCarrierSuppressionTx。
// 名称：SetCarrierSuppressionTx
// 地址：0x11909c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void SetCarrierSuppressionTx(undefined4 param_1,undefined4 param_2)

{
  PhySetTxPowerLevel();
  hal_mpt_SetCarrierSuppressionTx(param_1,param_2);
  return;
}
