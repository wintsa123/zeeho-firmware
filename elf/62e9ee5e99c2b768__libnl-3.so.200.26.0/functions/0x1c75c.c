// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001c790_1，读写参数对象字段。
// 名称：FUN_0001c75c
// 地址：0x1c75c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0001c75c(int param_1,undefined4 *param_2)

{
  undefined1 *local_18;
  undefined4 *local_14;

  local_18 = &LAB_0001c790_1;
  local_14 = param_2;
  (*(code *)*param_2)(0,param_1 + 8,*(undefined4 *)(param_1 + 0x2c),&local_18);
  return;
}
