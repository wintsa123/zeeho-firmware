// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cab0，操作全局量 DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d81c
// 地址：0x1d81c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001d81c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0001cab0(param_1 + 0x10);
  }
  (*DAT_00075874)(param_1);
  return;
}
