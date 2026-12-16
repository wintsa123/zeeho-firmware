// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000412b0，根据条件分支处理，返回处理结果。
// 名称：FUN_0003796c
// 地址：0x3796c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003796c(uint param_1)

{
  if (param_1 < 0x1d) {
    return *(undefined4 *)(&DAT_000412b0 + param_1 * 4);
  }
  return 2;
}
