// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_000229e0，使用字符串 "nl80211: RFKILL blocked"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000483d0
// 地址：0x483d0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000483d0(int param_1)

{
  FUN_000337a0(2,"nl80211: RFKILL blocked");
  if (*(int *)(param_1 + 0x224) == 10) {
    FUN_000229e0(*(undefined4 *)(param_1 + 0x40),0x1a,0);
    return;
  }
  return;
}
