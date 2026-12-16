// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、p、FUN_000dab7c、FUN_000daba0，使用字符串 "nl80211: Unsubscribe mgmt frames handle %p (%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000dac02
// 地址：0xdac02
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dac02(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x58) == 0) {
    return;
  }
  FUN_000204c8(2,"nl80211: Unsubscribe mgmt frames handle %p (%s)",*(int *)(param_1 + 0x58),param_2)
  ;
  FUN_000dab7c(param_1 + 0x58,0);
  FUN_000daba0(param_1);
  return;
}
