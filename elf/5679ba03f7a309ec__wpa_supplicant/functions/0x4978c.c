// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00049468，使用字符串 "P2P: Frequency conflict - terminate group"。
// 名称：FUN_0004978c
// 地址：0x4978c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004978c(undefined4 param_1)

{
  FUN_000204c8(2,"P2P: Frequency conflict - terminate group");
  FUN_00049468(param_1,8);
  return;
}
