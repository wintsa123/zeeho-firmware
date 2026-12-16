// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014098，操作全局量 DAT_00048b98，读写参数对象字段，返回处理结果。
// 名称：FUN_000140cc
// 地址：0x140cc
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_000140cc(undefined4 *param_1)

{
  FUN_00014098(param_1);
  *param_1 = &DAT_00048b98;
  return param_1;
}
