// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_000980f4
// 地址：0x980f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000980f4(byte *param_1)

{
  return (param_1[5] & *param_1 & param_1[1] & param_1[2] & param_1[3] & param_1[4]) == 0xff;
}
