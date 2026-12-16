// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__deque_buf_size、__aeabi_uidiv、std::max<unsigned_int>、FUN_001cad62、FUN_001cad9c，读写参数对象字段。
// 名称：FUN_001c8612
// 地址：0x1c8612
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c8612(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  int extraout_r1;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;

  uVar1 = std::__deque_buf_size(0x28);
  iVar2 = __aeabi_uidiv(param_2,uVar1);
  local_14 = iVar2 + 1;
  local_24 = 8;
  local_20 = iVar2 + 3;
  puVar3 = std::max<unsigned_int>(&local_24,&local_20);
  param_1[1] = *puVar3;
  iVar2 = FUN_001cad62(param_1,param_1[1]);
  *param_1 = iVar2;
  local_18 = ((uint)(param_1[1] - local_14) >> 1) * 4 + *param_1;
  local_1c = local_14 * 4 + local_18;
  FUN_001cad9c(param_1,local_18,local_1c);
  FUN_001c88fa(param_1 + 2,local_18);
  FUN_001c88fa(param_1 + 6,local_1c + -4);
  param_1[2] = param_1[3];
  iVar2 = param_1[7];
  uVar1 = std::__deque_buf_size(0x28);
  __aeabi_uidivmod(param_2,uVar1);
  param_1[6] = iVar2 + extraout_r1 * 0x28;
  return;
}
