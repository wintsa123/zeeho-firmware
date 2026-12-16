// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00037a90，使用字符串 "DPP: TCP socket %d ready for TX"。
// 名称：FUN_00037dbc
// 地址：0x37dbc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00037dbc(undefined4 param_1,undefined4 param_2)

{
  FUN_000204c8(2,"DPP: TCP socket %d ready for TX",param_1);
  FUN_00037a90(param_2);
  return;
}
