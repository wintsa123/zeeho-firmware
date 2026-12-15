// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier、end_unlink_async，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014ca0
// 地址：0x14ca0
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00014ca0(int param_1)

{
  if (((int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1d) < 0) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a))) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0xc0) + 4)
    ;
  }
  *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xf7;
  end_unlink_async();
  return;
}
