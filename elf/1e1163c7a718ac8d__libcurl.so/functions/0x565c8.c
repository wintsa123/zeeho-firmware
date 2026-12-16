// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042e04，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000565c8
// 地址：0x565c8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000565c8(int param_1)

{
  if ((*(int *)(param_1 + 0x78) == 0) || (-1 < *(int *)(*(int *)(param_1 + 0x78) + 4) << 0x1b)) {
    return;
  }
  FUN_00042e04(param_1,4,2);
  return;
}
