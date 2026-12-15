// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001aad98、shared_ptr、vector、FUN_001aae92、FUN_001aaebe，操作全局量 PTR_FUN_001aa558_1_00271df4，读写参数对象字段。
// 名称：FUN_001aa4a4
// 地址：0x1aa4a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001aa4a4(undefined4 *param_1,undefined4 param_2,shared_ptr *param_3,vector *param_4,
            vector *param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  vector *local_20;
  shared_ptr *local_1c;
  undefined4 local_18;
  undefined4 *local_14;

  local_20 = param_4;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  FUN_001aad98(param_1,param_2);
  *local_14 = &PTR_FUN_001aa558_1_00271df4;
  std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::SymmetricCipher> *)(local_14 + 10),local_1c);
  local_14[0x14] = 0;
  local_14[0x15] = 0;
  local_14[0x1e] = 0;
  local_14[0x1f] = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(local_14 + 0x20),local_20);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(local_14 + 0x23),param_5);
  *(undefined1 *)(local_14 + 0x26) = 0;
  *(undefined1 *)((int)local_14 + 0x99) = 0;
  local_14[0x27] = param_6;
  FUN_001aae92(local_14 + 0x28);
  puVar1 = local_14;
  FUN_001aaebe(&local_30,local_14,0,0,1,8);
  puVar1[0x28] = local_30;
  puVar1[0x29] = uStack_2c;
  puVar1[0x2a] = uStack_28;
  puVar1[0x2b] = uStack_24;
  return local_14;
}
