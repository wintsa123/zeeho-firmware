// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 DAT_00030144，根据条件分支处理。
// 名称：FUN_00014108
// 地址：0x14108
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00014108(undefined4 *param_1)

{
  if ((undefined4 *)*param_1 != &DAT_00030144) {
    FUN_00014108();
  }
  if ((undefined4 *)param_1[1] != &DAT_00030144) {
    FUN_00014108();
  }
  free(param_1);
  return;
}
