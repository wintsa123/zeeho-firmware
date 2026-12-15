// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::forward<AlibabaCloud::OSS::CipherAlgorithm>、std::forward<AlibabaCloud::OSS::CipherMode>、std::forward<AlibabaCloud::OSS::CipherPadding>、FUN_001a3758，读写参数对象字段。
// 名称：FUN_001a34be
// 地址：0x1a34be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001a34be(undefined4 *param_1,undefined4 param_2,type *param_3,type *param_4,type *param_5)

{
  CipherAlgorithm *pCVar1;
  CipherMode *pCVar2;
  CipherPadding *pCVar3;

  *param_1 = 0;
  pCVar1 = std::forward<AlibabaCloud::OSS::CipherAlgorithm>(param_3);
  pCVar2 = std::forward<AlibabaCloud::OSS::CipherMode>(param_4);
  pCVar3 = std::forward<AlibabaCloud::OSS::CipherPadding>(param_5);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<AlibabaCloud::OSS::AsymmetricCipherOpenssl,std::allocator<AlibabaCloud::OSS::AsymmetricCipherOpenssl>,AlibabaCloud::OSS::CipherAlgorithm,AlibabaCloud::OSS::CipherMode,AlibabaCloud::OSS::CipherPadding>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1),param_1,param_2,pCVar1,
             pCVar2,pCVar3);
  FUN_001a3758(param_1,*param_1);
  return param_1;
}
