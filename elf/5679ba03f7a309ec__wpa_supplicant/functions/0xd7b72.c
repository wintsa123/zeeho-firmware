// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d7b72
// 地址：0xd7b72
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d7b72(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xd88) = *(uint *)(param_1 + 0xd88) & ~(param_2 & 7);
  if ((int)(param_2 << 0x1f) < 0) {
    free(*(void **)(param_1 + 0xd8c));
    *(undefined4 *)(param_1 + 0xd8c) = 0;
  }
  if ((int)(param_2 << 0x1e) < 0) {
    free(*(void **)(param_1 + 0xd90));
    *(undefined4 *)(param_1 + 0xd90) = 0;
  }
  if ((int)(param_2 << 0x1d) < 0) {
    free(*(void **)(param_1 + 0xd94));
    *(undefined4 *)(param_1 + 0xd94) = 0;
  }
  return;
}
