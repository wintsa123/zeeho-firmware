// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0009ec58，使用字符串 "WPS: Disabling AP PIN"，并访问全局量 LAB_0009eb2e_1。
// 名称：FUN_000a022e
// 地址：0xa022e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a022e(undefined4 param_1)

{
  FUN_000204c8(2,"WPS: Disabling AP PIN");
  FUN_0009ec58(param_1,&LAB_0009eb2e_1,0);
  return;
}
