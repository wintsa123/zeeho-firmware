// 功能：内部函数：作为内部辅助例程执行数据处理；调用 end_unlink_async、DataSynchronizationBarrier、FUN_00010bd4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014b58
// 地址：0x14b58
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00014b58(int param_1)

{
  if (*(uint *)(param_1 + 0xb4) < 2) {
    end_unlink_async();
    return;
  }
  if ((*(uint *)(param_1 + 0xb4) != 2) || ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1c) < 0)) {
    return;
  }
  DataSynchronizationBarrier(0xe);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = *(uint *)(param_1 + 0x1c0) | 0x40;
  }
  DataSynchronizationBarrier(0xf);
  *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) | 8;
  FUN_00010bd4(param_1,8,1);
  return;
}
