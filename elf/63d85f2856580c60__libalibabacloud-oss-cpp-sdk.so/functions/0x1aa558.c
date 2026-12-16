// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001aac4e、vector、shared_ptr、FUN_001aadf4，操作全局量 PTR_FUN_001aa558_1_00271df4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001aa558
// 地址：0x1aa558
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001aa558(undefined4 *param_1)

{
  int *piVar1;
  undefined1 auStack_24 [16];
  int local_14;

  *param_1 = &PTR_FUN_001aa558_1_00271df4;
  if (0 < (int)param_1[0x1e]) {
    piVar1 = (int *)std::
                    __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(param_1 + 10));
    local_14 = (**(code **)(*piVar1 + 0x20))
                         (piVar1,auStack_24,param_1[0x1e],param_1 + 0x16,param_1[0x1e]);
    param_1[0x1e] = 0;
    if (-1 < local_14) {
      FUN_001aac4e(param_1,auStack_24,local_14);
    }
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x23));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x20));
  std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::SymmetricCipher> *)(param_1 + 10));
  FUN_001aadf4(param_1);
  return param_1;
}
