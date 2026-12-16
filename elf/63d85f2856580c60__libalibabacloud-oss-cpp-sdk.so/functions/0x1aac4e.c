// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::min<int>、FUN_001aafde，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001aac4e
// 地址：0x1aac4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001aac4e(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  local_c = param_3;
  if (0 < *(int *)(param_1 + 0x9c)) {
    piVar1 = std::min<int>((int *)(param_1 + 0x9c),&local_1c);
    local_10 = *piVar1;
    *(int *)(local_14 + 0x9c) = *(int *)(local_14 + 0x9c) - local_10;
    local_1c = local_1c - local_10;
    local_18 = local_10 + local_18;
  }
  if (0 < local_1c) {
    iVar2 = FUN_001aafde(local_14,local_18,local_1c);
    local_1c = local_1c - iVar2;
  }
  return local_c - local_1c;
}
