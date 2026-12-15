// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00086adc，使用字符串 "WPS: AP PIN timed out"。
// 名称：FUN_00086b20
// 地址：0x86b20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00086b20(undefined4 param_1)

{
  FUN_000204c8(2,"WPS: AP PIN timed out");
  FUN_00086adc(param_1);
  return;
}
