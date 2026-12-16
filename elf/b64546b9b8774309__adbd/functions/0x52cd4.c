// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004008a、FUN_0002a054，读写参数对象字段。
// 名称：FUN_00052cd4
// 地址：0x52cd4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00052cd4(int param_1)

{
  FUN_0004008a(*(undefined4 *)(param_1 + 4),0x52cbf);
  FUN_0002a054(param_1);
  return;
}
