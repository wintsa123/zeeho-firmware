// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_FUN_00018250_1_0002e050，读写参数对象字段。
// 名称：FUN_00017f94
// 地址：0x17f94
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_00017f94(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00018250_1_0002e050;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}
