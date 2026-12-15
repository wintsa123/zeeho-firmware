// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d68ae、begin、end、curl_easy_cleanup、vector，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_001d64d0
// 地址：0x1d64d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001d64d0(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  vector<void*,std::allocator<void*>> avStack_1c [12];
  undefined4 local_10;
  vector<void*,std::allocator<void*>> *local_c;

  FUN_001d68ae(avStack_1c,param_1,*(undefined4 *)(param_1 + 0x6c));
  local_c = avStack_1c;
  local_20 = std::vector<void*,std::allocator<void*>>::begin(local_c);
  local_24 = std::vector<void*,std::allocator<void*>>::end(local_c);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_20,(__normal_iterator *)&local_24), bVar1) {
    puVar2 = (undefined4 *)
             __gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::
             operator*((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)
                       &local_20);
    local_10 = *puVar2;
    curl_easy_cleanup(local_10);
    __gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::operator++
              ((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)&local_20);
  }
  std::vector<void*,std::allocator<void*>>::~vector(avStack_1c);
  FUN_001d642c(param_1);
  return param_1;
}
