// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_LAB_000174f8_1_0002dfc4，读写参数对象字段。
// 名称：FUN_00017534
// 地址：0x17534
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_00017534(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_LAB_000174f8_1_0002dfc4;
  param_1[1] = param_2;
  return;
}
