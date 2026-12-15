// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 vector、unique_lock、size、ShutdownAndWait、_lambda，包含循环遍历。
// 名称：FUN_001d68ae
// 地址：0x1d68ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

vector<void*,std::allocator<void*>> *
FUN_001d68ae(vector<void*,std::allocator<void*>> *param_1,
            vector<void*,std::allocator<void*>> *param_2,uint param_3)

{
  uint uVar1;
  uint local_24;
  vector<void*,std::allocator<void*>> *local_20;
  vector<void*,std::allocator<void*>> *local_1c;
  unique_lock<std::mutex> auStack_18 [8];
  vector *local_10;
  uint *local_c;

  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  std::vector<void*,std::allocator<void*>>::vector(param_1);
  std::unique_lock<std::mutex>::unique_lock(auStack_18,(mutex *)(local_20 + 0xc));
  std::atomic<bool>::operator=((atomic<bool> *)(local_20 + 0x58),true);
  while (uVar1 = std::vector<void*,std::allocator<void*>>::size(local_20), uVar1 < local_24) {
    local_10 = (vector *)local_20;
    local_c = &local_24;
    std::condition_variable::
    wait<AlibabaCloud::OSS::ResourceManager_<void*>::ShutdownAndWait(unsigned_int)::_lambda()_1_>
              ((vector *)(local_20 + 0x28),auStack_18,local_20,local_c);
  }
  std::vector<void*,std::allocator<void*>>::operator=(local_1c,(vector *)local_20);
  std::vector<void*,std::allocator<void*>>::clear(local_20);
  std::unique_lock<std::mutex>::~unique_lock(auStack_18);
  return local_1c;
}
