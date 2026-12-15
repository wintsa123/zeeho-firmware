// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00037860，使用字符串 "DPP: Timeout while waiting for relayed connec…"。
// 名称：FUN_00037870
// 地址：0x37870
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00037870(undefined4 param_1)

{
  FUN_000204c8(2,"DPP: Timeout while waiting for relayed connection to complete");
  FUN_00037860(param_1);
  return;
}
