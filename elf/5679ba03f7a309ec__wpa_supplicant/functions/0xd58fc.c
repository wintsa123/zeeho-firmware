// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、FUN_000257a0、FUN_000d53dc，使用字符串 "Cancelling sched scan"，并访问全局量 LAB_000d5938_1，根据条件分支处理。
// 名称：FUN_000d58fc
// 地址：0xd58fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d58fc(int param_1)

{
  if (*(int *)(param_1 + 0x1cc) == 0) {
    return;
  }
  *(byte *)(param_1 + 0x1d0) = *(byte *)(param_1 + 0x1d0) | 1;
  FUN_00020a34(param_1,2,"Cancelling sched scan");
  FUN_000257a0(&LAB_000d5938_1,param_1,0);
  FUN_000d53dc(param_1);
  return;
}
