// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013fc0，操作全局量 PTR_FUN_000140bc_1_00014c9c，读写参数对象字段，返回处理结果。
// 名称：FUN_00013fe0
// 地址：0x13fe0
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013fe0(undefined4 *param_1)

{
  FUN_00013fc0(param_1);
  *param_1 = &PTR_FUN_000140bc_1_00014c9c;
  return param_1;
}
