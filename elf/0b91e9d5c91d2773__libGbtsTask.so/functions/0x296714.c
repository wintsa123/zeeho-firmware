// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00296708，根据条件分支处理，返回处理结果。
// 名称：FUN_00296714
// 地址：0x296714
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00296714(void)

{
  short sVar1;

  sVar1 = FUN_00296708();
  if ((ushort)(sVar1 + 0xbfffU) < 2) {
    return 1;
  }
  return 0;
}
