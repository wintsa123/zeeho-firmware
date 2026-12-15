// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_422151c4，读写参数对象字段。
// 名称：FUN_42201b3c
// 地址：0x42201b3c
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_42201b3c(undefined4 *param_1)

{
  undefined4 *puVar1;

  *param_1 = 0;
  puVar1 = param_1;
  param_1[3] = DAT_422151c4;
  DAT_422151c4 = puVar1;
  return;
}
