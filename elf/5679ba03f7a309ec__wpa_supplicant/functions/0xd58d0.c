// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、FUN_000257a0，使用字符串 "Cancelling delayed sched scan"，并访问全局量 LAB_000d5e14_1，根据条件分支处理。
// 名称：FUN_000d58d0
// 地址：0xd58d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d58d0(int param_1)

{
  if (*(int *)(param_1 + 0x31c) == 0) {
    return;
  }
  FUN_00020a34(param_1,2,"Cancelling delayed sched scan");
  FUN_000257a0(&LAB_000d5e14_1,param_1,0);
  return;
}
