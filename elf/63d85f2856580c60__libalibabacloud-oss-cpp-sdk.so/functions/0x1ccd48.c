// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cda9a、FUN_001cdaca、std::max<unsigned_int>、FUN_001cbdfc、FUN_001c7c70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001ccd48
// 地址：0x1ccd48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001ccd48(int *param_1,uint param_2,char param_3)

{
  uint *puVar1;
  int iVar2;
  uint local_30;
  int *local_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;

  local_18 = (param_1[9] - param_1[5] >> 2) + 1;
  local_1c = param_2 + local_18;
  local_30 = param_2;
  local_2c = param_1;
  if ((uint)(local_1c * 2) < (uint)param_1[1]) {
    if (param_3 == '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = param_2 << 2;
    }
    local_14 = iVar2 + ((uint)(param_1[1] - local_1c) >> 1) * 4 + *param_1;
    if (local_14 < (uint)param_1[5]) {
      FUN_001cda9a(param_1[5],param_1[9] + 4,local_14);
    }
    else {
      FUN_001cdaca(param_1[5],param_1[9] + 4,local_18 * 4 + local_14);
    }
  }
  else {
    iVar2 = param_1[1];
    puVar1 = std::max<unsigned_int>((uint *)(param_1 + 1),&local_30);
    local_20 = *puVar1 + iVar2 + 2;
    local_24 = FUN_001cbdfc(local_2c,local_20);
    if (param_3 == '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = local_30 << 2;
    }
    local_14 = iVar2 + ((uint)(local_20 - local_1c) >> 1) * 4 + local_24;
    FUN_001cda9a(local_2c[5],local_2c[9] + 4,local_14);
    FUN_001c7c70(local_2c,*local_2c,local_2c[1]);
    *local_2c = local_24;
    local_2c[1] = local_20;
  }
  FUN_001ca7c6(local_2c + 2,local_14);
  FUN_001ca7c6(local_2c + 6,(local_18 + 0x3fffffff) * 4 + local_14);
  return;
}
