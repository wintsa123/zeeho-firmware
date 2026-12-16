// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，操作全局量 DAT_0047f320、DAT_0047f324，读写参数对象字段。
// 名称：FUN_002552b0
// 地址：0x2552b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00255308) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002552b0(int param_1)

{
  DAT_0047f320 = *(undefined4 *)(param_1 + 8);
  DAT_0047f324 = *(undefined4 *)(param_1 + 0xc);
  DAT_0047f2ec = 6;
  DAT_0047f2f4._0_2_ = *(undefined2 *)(param_1 + 0x18);
  DAT_0047f2ee = *(undefined2 *)(param_1 + 0x10);
  DAT_0047f2f8 = *(undefined4 *)(param_1 + 0x1c);
  DAT_0047f2f0 = *(undefined4 *)(param_1 + 0x14);
  DAT_0047f33a = *(undefined2 *)(param_1 + 2);
  _DAT_0047f310 = *(undefined2 *)(param_1 + 0x20);
  DAT_0047f31c._0_1_ = 8;
  return;
}
