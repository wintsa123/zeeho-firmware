// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000445d8、FUN_000257a0、free、FUN_000435da、FUN_00020f5e，操作全局量 DAT_0003feab、LAB_000410d0_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000436b8
// 地址：0x436b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000436b8(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000445d8(*(undefined4 *)((int)param_1 + 0x3bc));
  FUN_000257a0(&DAT_0003feab,param_1,0);
  FUN_000257a0(&LAB_000410d0_1,param_1,0);
  free(*(void **)((int)param_1 + 0x49c));
  free(*(void **)((int)param_1 + 0x4a4));
  free(*(void **)((int)param_1 + 0x4ac));
  free(*(void **)((int)param_1 + 0x4b0));
  free(*(void **)((int)param_1 + 0x4b4));
  FUN_000435da(param_1);
  free(*(void **)((int)param_1 + 0x3e4));
  free(*(void **)((int)param_1 + 0x620));
  FUN_00020f5e(*(undefined4 *)((int)param_1 + 0x634));
  free(param_1);
  return;
}
