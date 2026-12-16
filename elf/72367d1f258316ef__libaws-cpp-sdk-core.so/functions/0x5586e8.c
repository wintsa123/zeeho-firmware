// 功能：逐字节查表更新 CRC：每个输入字节与当前值低8位异或后查表并与右移8位的值异或，返回累计校验值。
// 名称：FUN_005586e8
// 地址：0x5586e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_005586e8(byte *param_1,int param_2,uint param_3,int param_4)

{
  uint local_1c;
  int local_18;
  byte *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  while (0 < local_18) {
    local_1c = *(uint *)(param_4 + (local_1c & 0xff ^ (uint)*local_14) * 4) ^ local_1c >> 8;
    local_18 = local_18 + -1;
    local_14 = local_14 + 1;
  }
  return local_1c;
}
