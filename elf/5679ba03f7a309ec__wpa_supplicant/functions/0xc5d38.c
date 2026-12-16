// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8，使用字符串 "bgscan: Deinitializing module \'%s\'"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c5d38
// 地址：0xc5d38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c5d38(int param_1)

{
  if ((*(undefined4 **)(param_1 + 0xccc) != (undefined4 *)0x0) && (*(int *)(param_1 + 0xcd0) != 0))
  {
    FUN_000204c8(2,"bgscan: Deinitializing module \'%s\'",**(undefined4 **)(param_1 + 0xccc));
    (**(code **)(*(int *)(param_1 + 0xccc) + 8))(*(undefined4 *)(param_1 + 0xcd0));
    *(undefined4 *)(param_1 + 0xccc) = 0;
    *(undefined4 *)(param_1 + 0xcd0) = 0;
  }
  return;
}
