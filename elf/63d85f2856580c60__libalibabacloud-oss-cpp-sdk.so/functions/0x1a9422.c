// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>const&>、std::forward<AlibabaCloud::OSS::CryptoConfiguration_const&>、FUN_001a973a，读写参数对象字段，返回处理结果。
// 名称：FUN_001a9422
// 地址：0x1a9422
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001a9422(undefined4 *param_1,undefined4 param_2,type *param_3,type *param_4)

{
  shared_ptr *psVar1;
  CryptoConfiguration *pCVar2;

  *param_1 = 0;
  psVar1 = std::forward<std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>const&>(param_3);
  pCVar2 = std::forward<AlibabaCloud::OSS::CryptoConfiguration_const&>(param_4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<AlibabaCloud::OSS::CryptoModuleAESCTR,std::allocator<AlibabaCloud::OSS::CryptoModuleAESCTR>,std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>const&,AlibabaCloud::OSS::CryptoConfiguration_const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1),param_1,param_2,psVar1,
             pCVar2);
  FUN_001a973a(param_1,*param_1);
  return param_1;
}
