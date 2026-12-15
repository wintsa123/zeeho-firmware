// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d1ec，操作全局量 DAT_000e4cf0、DAT_000e4cf4，根据条件分支处理，返回处理结果。
// 名称：FUN_000409b0
// 地址：0x409b0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000409b0(undefined4 param_1)

{
  if (DAT_000e4cf0 != 0) {
    FUN_0003d1ec(DAT_000e4cf0);
    DAT_000e4cf0 = 0;
  }
  DAT_000e4cf4 = param_1;
  return 1;
}
