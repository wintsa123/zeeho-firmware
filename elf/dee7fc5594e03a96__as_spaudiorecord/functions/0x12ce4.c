// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00013348，根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_00012ce4
// 地址：0x12ce4
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined4 FUN_00012ce4(int param_1)

{
  if (param_1 - 8U < 0x1a) {
    return *(undefined4 *)(&DAT_00013348 + (param_1 - 8U) * 4);
  }
  return 0xffffffff;
}
