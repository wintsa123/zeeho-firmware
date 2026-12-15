// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 kfree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029060
// 地址：0x29060
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_00029060(int param_1)

{
  if (*(int *)(param_1 + 0x5c) == 0) {
    return;
  }
  kfree(*(undefined4 *)(*(int *)(param_1 + 0x5c) + 0xe8));
  kfree(*(undefined4 *)(param_1 + 0x5c));
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}
