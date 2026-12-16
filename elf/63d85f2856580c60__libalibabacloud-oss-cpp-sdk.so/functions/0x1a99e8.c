// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Sp_counted_base、FUN_001a999a、FUN_001a9d30、FUN_001a8afc、FUN_001a9a8a，操作全局量 PTR_FUN_001aa284_1_00271db8，读写参数对象字段。
// 名称：FUN_001a99e8
// 地址：0x1a99e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_001a99e8(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2,type *param_3,
            type *param_4)

{
  undefined4 uVar1;
  shared_ptr *psVar2;
  CryptoConfiguration *pCVar3;
  undefined1 auStack_14 [4];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001aa284_1_00271db8;
  FUN_001a999a(auStack_14,param_2);
  FUN_001a9d30(param_1 + 0xc,auStack_14);
  FUN_001a8afc(auStack_14);
  uVar1 = FUN_001a9a8a(param_1);
  psVar2 = std::forward<std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>const&>(param_3);
  pCVar3 = std::forward<AlibabaCloud::OSS::CryptoConfiguration_const&>(param_4);
  FUN_001a9d4c(param_2,uVar1,psVar2,pCVar3);
  return param_1;
}
