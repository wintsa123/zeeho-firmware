// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012222、FUN_0001223a、FUN_00012160，读写参数对象字段，返回处理结果。
// 名称：FUN_000121f8
// 地址：0x121f8
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

int FUN_000121f8(int param_1)

{
  FUN_00012222(param_1);
  FUN_0001223a(param_1);
  FUN_00012160(param_1 + 4);
  return param_1;
}
