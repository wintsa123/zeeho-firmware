// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0008a104
// 地址：0x8a104
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_0008a104(int param_1)

{
  if (param_1 == 4) {
    return 8;
  }
  if (param_1 == 8) {
    return 0x10;
  }
  return param_1 << 1;
}
