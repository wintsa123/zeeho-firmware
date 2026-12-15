// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000851f2，根据条件分支处理，返回处理结果。
// 名称：FUN_000854e4
// 地址：0x854e4
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000854e4(int param_1)

{
  if (param_1 != 0) {
    FUN_000851f2(param_1);
  }
  return param_1 != 0;
}
