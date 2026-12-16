// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000a148c_1、LAB_000a1588_1，读写参数对象字段。
// 名称：FUN_000300d8
// 地址：0x300d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000300d8(undefined4 *param_1)

{
  *param_1 = &LAB_000a148c_1;
  param_1[1] = &LAB_000a1588_1;
  return;
}
