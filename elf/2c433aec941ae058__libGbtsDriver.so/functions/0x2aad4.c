// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0002aad4
// 地址：0x2aad4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002aad4(int param_1)

{
  if (param_1 == 6) {
    return 2;
  }
  if (param_1 == 7) {
    return 3;
  }
  return 1;
}
