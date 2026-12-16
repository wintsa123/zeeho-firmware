// 功能：返回表达式 *(int *)(param_1 + 0x25c) == 0x14a0fd 的值。
// 名称：IsGetZoneDataQuestion
// 地址：0x14d54c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool IsGetZoneDataQuestion(int param_1)

{
  return *(int *)(param_1 + 0x25c) == 0x14a0fd;
}
