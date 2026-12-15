// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk、DataSynchronizationBarrier，使用字符串 "SPSDC [DEBUG] sw reset "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010320
// 地址：0x10320
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void FUN_00010320(int *param_1)

{
  int iVar1;

  if (3 < _LANCHOR0) {
    printk("SPSDC [DEBUG] sw reset\n");
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0xc0) = 7;
  DataSynchronizationBarrier(0xe);
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x20c) = 6;
  while( true ) {
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(iVar1 + 0x20c) & 4) == 0) break;
    iVar1 = *param_1;
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x210) = 0;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x210) = 1;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x210) = 0;
  if (_LANCHOR0 < 4) {
    return;
  }
  printk("SPSDC [DEBUG] sw reset done\n");
  return;
}
