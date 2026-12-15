// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000a022e、FUN_00020a34，使用字符串 "WPS: AP PIN timed out"，读写参数对象字段。
// 名称：FUN_000a0250
// 地址：0xa0250
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a0250(int param_1)

{
  FUN_000204c8(2,"WPS: AP PIN timed out");
  FUN_000a022e(param_1);
  FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,"WPS-AP-PIN-DISABLED ");
  return;
}
