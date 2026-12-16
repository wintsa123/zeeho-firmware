// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000d5624、FUN_00020a34、FUN_000ccbc0、FUN_000d5814，使用字符串 "Short-circuit new scan request since there ar…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cf4ec
// 地址：0xcf4ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cf4ec(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_000d5624();
  if (iVar1 == 0) {
    FUN_00020a34(param_1,2,"Short-circuit new scan request since there are no enabled networks");
    FUN_000ccbc0(param_1,2);
    return;
  }
  *(undefined4 *)(param_1 + 0x26c) = 1;
  FUN_000d5814(param_1,param_2,param_3);
  return;
}
