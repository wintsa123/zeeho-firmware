// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_LAB_000af768，读写参数对象字段。
// 名称：FUN_00054314
// 地址：0x54314
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00054314(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  *param_1 = &PTR_LAB_000af768;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}
