// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00015cd8，根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_000149b4
// 地址：0x149b4
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 FUN_000149b4(int param_1)

{
  if (param_1 - 8U < 0x1a) {
    return *(undefined4 *)(&DAT_00015cd8 + (param_1 - 8U) * 4);
  }
  return 0xffffffff;
}
