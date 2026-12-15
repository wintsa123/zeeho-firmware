// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007480c、FUN_0009d990、FUN_0007af58，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00080fa0
// 地址：0x80fa0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00080fa0(int param_1)

{
  FUN_0007480c(param_1 + 0x8c0);
  if (*(int *)(param_1 + 0x3830) != 0) {
    FUN_0009d990();
    *(undefined4 *)(param_1 + 0x3830) = 0;
  }
  FUN_0009d990(*(undefined4 *)(param_1 + 0x3838));
  *(undefined4 *)(param_1 + 0x3838) = 0;
  if (*(int *)(param_1 + 0x3648) != 0) {
    FUN_0007af58();
  }
  if (*(int *)(param_1 + 0x383c) != 0) {
    FUN_0009d990();
    *(undefined4 *)(param_1 + 0x383c) = 0;
  }
  if (*(int *)(param_1 + 0x3840) != 0) {
    FUN_0009d990();
    *(int *)(param_1 + 0x3840) = 0;
  }
  return 0;
}
