// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016356、operator_delete，根据条件分支处理。
// 名称：FUN_000163a0
// 地址：0x163a0
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_000163a0(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00016356();
  operator_delete(param_1);
  return;
}
