// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00015c94，根据条件分支处理，返回处理结果。
// 名称：FUN_0001497c
// 地址：0x1497c
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined1 FUN_0001497c(uint param_1)

{
  if (param_1 < 0x42) {
    return (&DAT_00015c94)[param_1];
  }
  return 0xc;
}
