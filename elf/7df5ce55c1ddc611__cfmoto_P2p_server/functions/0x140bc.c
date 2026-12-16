// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013bcc，操作全局量 PTR_FUN_000140bc_1_00014c9c，读写参数对象字段，返回处理结果。
// 名称：FUN_000140bc
// 地址：0x140bc
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000140bc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000140bc_1_00014c9c;
  FUN_00013bcc(param_1);
  return param_1;
}
