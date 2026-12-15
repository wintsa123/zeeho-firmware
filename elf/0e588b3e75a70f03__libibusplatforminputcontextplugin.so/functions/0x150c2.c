// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001506e，操作全局量 PTR_FUN_000150c2_1_00028cb0，读写参数对象字段，返回处理结果。
// 名称：FUN_000150c2
// 地址：0x150c2
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000150c2(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000150c2_1_00028cb0;
  FUN_0001506e();
  return param_1;
}
