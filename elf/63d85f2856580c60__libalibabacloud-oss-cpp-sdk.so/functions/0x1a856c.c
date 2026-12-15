// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a8ae4、std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>const&>、std::forward<AlibabaCloud::OSS::CryptoConfiguration_const&>、FUN_001a8b40、FUN_001a8afc，返回处理结果。
// 名称：FUN_001a856c
// 地址：0x1a856c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a856c(undefined4 param_1,type *param_2,type *param_3)

{
  shared_ptr *psVar1;
  CryptoConfiguration *pCVar2;
  undefined1 auStack_14 [8];

  FUN_001a8ae4(auStack_14);
  psVar1 = std::forward<std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>const&>(param_2);
  pCVar2 = std::forward<AlibabaCloud::OSS::CryptoConfiguration_const&>(param_3);
  FUN_001a8b40(param_1,auStack_14,psVar1,pCVar2);
  FUN_001a8afc(auStack_14);
  return param_1;
}
