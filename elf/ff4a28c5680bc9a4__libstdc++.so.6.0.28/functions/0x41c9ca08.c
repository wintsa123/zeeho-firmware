// 功能：实现 _Fnv_hash_bytes：处理相关业务逻辑；调用 std::_Fnv_hash_bytes，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_Fnv_hash_bytes
// 地址：0x41c9ca08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Fnv_hash_bytes(void const*, unsigned int, unsigned int) */

uint std::_Fnv_hash_bytes(void *param_1,uint param_2,uint param_3)

{
  byte *pbVar2;
  byte *pbVar1;

  if (param_2 == 0) {
    return param_3;
  }
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    param_3 = (param_3 ^ *pbVar2) * 0x1000193;
    pbVar2 = pbVar1;
  } while (pbVar1 != (byte *)(param_2 + (int)param_1));
  return param_3;
}
