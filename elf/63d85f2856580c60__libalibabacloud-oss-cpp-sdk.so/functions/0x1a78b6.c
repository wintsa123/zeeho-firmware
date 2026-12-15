// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::SymmetricCipher::CreateAES256_CTRImpl、shared_ptr、AlibabaCloud::OSS::SymmetricCipher::Name_abi_cxx11_、AlibabaCloud::OSS::ContentCryptoMaterial::setCipherName，读写参数对象字段。
// 名称：FUN_001a78b6
// 地址：0x1a78b6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a78b6(int param_1,ContentCryptoMaterial *param_2)

{
  SymmetricCipher *this;
  string *psVar1;
  SymmetricCipher aSStack_18 [12];

  AlibabaCloud::OSS::SymmetricCipher::CreateAES256_CTRImpl(aSStack_18);
  std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>::operator=
            ((shared_ptr<AlibabaCloud::OSS::SymmetricCipher> *)(param_1 + 0x14),
             (shared_ptr *)aSStack_18);
  std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::SymmetricCipher> *)aSStack_18);
  this = (SymmetricCipher *)
         std::
         __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
         ::operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(param_1 + 0x14));
  psVar1 = (string *)AlibabaCloud::OSS::SymmetricCipher::Name_abi_cxx11_(this);
  AlibabaCloud::OSS::ContentCryptoMaterial::setCipherName(param_2,psVar1);
  return;
}
