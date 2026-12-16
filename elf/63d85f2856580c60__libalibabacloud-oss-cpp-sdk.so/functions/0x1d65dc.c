// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 lock_guard、std::min<unsigned_int>、curl_easy_init、FUN_001d66aa、FUN_001d6b3c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d65dc
// 地址：0x1d65dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001d65dc(int param_1)

{
  uint *puVar1;
  bool bVar2;
  lock_guard<std::mutex> alStack_30 [4];
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;

  std::lock_guard<std::mutex>::lock_guard(alStack_30,(mutex *)(param_1 + 0x70));
  if (*(uint *)(param_1 + 0x6c) < *(uint *)(param_1 + 0x60)) {
    if (*(int *)(param_1 + 0x6c) == 0) {
      local_1c = 1;
    }
    else {
      local_1c = *(int *)(param_1 + 0x6c);
    }
    local_2c = local_1c << 1;
    local_28 = *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x6c);
    puVar1 = std::min<unsigned_int>(&local_2c,&local_28);
    local_20 = *puVar1;
    local_14 = 0;
    local_18 = 0;
    while ((local_18 < local_20 && (local_24 = curl_easy_init(), local_24 != 0))) {
      FUN_001d66aa(param_1,local_24);
      FUN_001d6b3c(param_1,local_24);
      local_14 = local_14 + 1;
      local_18 = local_18 + 1;
    }
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + local_14;
    bVar2 = local_14 != 0;
  }
  else {
    bVar2 = false;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_30);
  return bVar2;
}
