// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b000，操作全局量 DAT_000e4e00、DAT_000e4df8。
// 名称：FUN_000700b6
// 地址：0x700b6
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000700b6(void)

{
  FUN_0002b000(&DAT_000e4e00,0x413);
  DAT_000e4df8 = 0;
  DAT_000e4dfc = 0;
  FUN_0002b000(&DAT_000e5214,0x14);
  DAT_000e5228 = 0;
  DAT_000e522c = 0;
  _DAT_000e5230 = 0;
  DAT_000e5234 = 0;
  DAT_000e5238 = 0;
  return;
}
