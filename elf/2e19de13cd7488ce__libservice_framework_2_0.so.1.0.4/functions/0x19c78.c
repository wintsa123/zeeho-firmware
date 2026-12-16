// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019c50、FUN_000170c2，操作全局量 PTR_FUN_00019c78_1_0002e0cc，读写参数对象字段，返回处理结果。
// 名称：FUN_00019c78
// 地址：0x19c78
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019c78(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00019c78_1_0002e0cc;
  FUN_00019c50(param_1 + 7,param_1[9]);
  FUN_000170c2(param_1 + 1);
  return param_1;
}
