// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419079a4
// 地址：0x419079a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_419079a4(int param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x30) & 2;
  if (((*(byte *)(param_1 + 0x30) & 2) != 0) && (bVar1 = 0, *(int *)(param_1 + 0x20) != 9)) {
    bVar1 = 1;
  }
  return bVar1;
}
