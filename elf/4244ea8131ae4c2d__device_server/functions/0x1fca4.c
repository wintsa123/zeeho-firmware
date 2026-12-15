// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete、FUN_0001d586，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001fca4
// 地址：0x1fca4
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_0001fca4(int param_1)

{
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 8));
  }
  FUN_0001d586(param_1);
  return param_1;
}
