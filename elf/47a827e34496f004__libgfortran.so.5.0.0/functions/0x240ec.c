// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_000240ec
// 地址：0x240ec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000240ec(uint param_1)

{
  if ((param_1 & 0x1d) == 0) {
    return (param_1 & 2) == 0;
  }
  return true;
}
