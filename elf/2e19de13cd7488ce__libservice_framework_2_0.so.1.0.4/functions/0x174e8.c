// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_LAB_000174ac_1_0002df98，读写参数对象字段。
// 名称：FUN_000174e8
// 地址：0x174e8
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_000174e8(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_LAB_000174ac_1_0002df98;
  param_1[1] = param_2;
  return;
}
