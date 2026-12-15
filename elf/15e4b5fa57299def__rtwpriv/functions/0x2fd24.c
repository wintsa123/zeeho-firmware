// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000307e4、DAT_000307ec，根据条件分支处理，返回处理结果。
// 名称：FUN_0002fd24
// 地址：0x2fd24
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined * FUN_0002fd24(int param_1)

{
  if (param_1 == 1) {
    return &DAT_000307e4;
  }
  if (param_1 == 2) {
    return &DAT_000307ec;
  }
  if (param_1 == 0) {
    return &DAT_000307dc;
  }
  return (undefined *)0x0;
}
