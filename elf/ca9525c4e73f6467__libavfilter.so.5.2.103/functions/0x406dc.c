// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000a6dc8，读写参数对象字段。
// 名称：FUN_000406dc
// 地址：0x406dc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000406dc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = &DAT_000a6dc8;
  return;
}
