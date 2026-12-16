// 功能：内部函数：作为内部辅助例程执行数据处理；调用 spbt::BTCBK_Rfcomm::BTCBK_Rfcomm，操作全局量 PTR_FUN_00011a5c_1_00012318，返回处理结果。
// 名称：FUN_00011a38
// 地址：0x11a38
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

BTCBK_Rfcomm * FUN_00011a38(BTCBK_Rfcomm *param_1)

{
  spbt::BTCBK_Rfcomm::BTCBK_Rfcomm(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00011a5c_1_00012318;
  return param_1;
}
