// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::PutObjectRequest::PutObjectRequest、AlibabaCloud::OSS::ContentCryptoMaterial::ContentCryptoMaterial、AlibabaCloud::OSS::PutObjectRequest::MetaData、FUN_001a6f3c、FUN_0017cf3a，使用字符串 "EncryptCEK fail, return value:"，根据条件分…
// 名称：FUN_001a602e
// 地址：0x1a602e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001a602e(undefined4 param_1,int *param_2,undefined4 param_3,PutObjectRequest *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  string asStack_2e0 [24];
  undefined1 auStack_2c8 [180];
  ContentCryptoMaterial aCStack_214 [144];
  PutObjectRequest aPStack_184 [200];
  allocator aaStack_bc [4];
  __cxx11 a_Stack_b8 [24];
  OssError aOStack_a0 [96];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_24 [8];
  int local_1c;

  AlibabaCloud::OSS::PutObjectRequest::PutObjectRequest(aPStack_184,param_4);
  AlibabaCloud::OSS::ContentCryptoMaterial::ContentCryptoMaterial(aCStack_214);
  (**(code **)(*param_2 + 8))(param_2,aCStack_214);
  (**(code **)(*param_2 + 0xc))(param_2,aCStack_214);
  piVar1 = (int *)std::
                  __shared_ptr_access<AlibabaCloud::OSS::EncryptionMaterials,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<AlibabaCloud::OSS::EncryptionMaterials,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(param_2 + 1));
  local_1c = (**(code **)(*piVar1 + 8))(piVar1,aCStack_214);
  if (local_1c == 0) {
    uVar2 = AlibabaCloud::OSS::PutObjectRequest::MetaData(aPStack_184);
    FUN_001a6f3c(param_2,aCStack_214,uVar2);
    uVar2 = AlibabaCloud::OSS::PutObjectRequest::MetaData(aPStack_184);
    uVar3 = FUN_0017cf3a(param_3);
    uVar3 = FUN_0019fcda(uVar3);
    FUN_001a7770(param_2,uVar2,uVar3);
    AlibabaCloud::OSS::PutObjectRequest::Body();
    uVar2 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator*(a_Stack_24);
    uVar3 = AlibabaCloud::OSS::ContentCryptoMaterial::ContentKey(aCStack_214);
    uVar4 = AlibabaCloud::OSS::ContentCryptoMaterial::ContentIV(aCStack_214);
    FUN_001aa4a4(auStack_2c8,uVar2,param_2 + 5,uVar3,uVar4,0);
    std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)a_Stack_24);
    uVar2 = FUN_0017cf3a(param_3);
    FUN_0018cf36(param_1,uVar2,aPStack_184);
    FUN_001aa558(auStack_2c8);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2e0,"EncryptCEK fail, return value:",aaStack_bc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_bc);
    std::__cxx11::to_string(a_Stack_b8,local_1c);
    std::__cxx11::string::append(asStack_2e0);
    std::__cxx11::string::~string((string *)a_Stack_b8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"EncryptionClientError",aaStack_28);
    AlibabaCloud::OSS::OssError::OssError(aOStack_a0,asStack_40,asStack_2e0);
    FUN_00196542(param_1,aOStack_a0);
    AlibabaCloud::OSS::OssError::~OssError(aOStack_a0);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    std::__cxx11::string::~string(asStack_2e0);
  }
  AlibabaCloud::OSS::ContentCryptoMaterial::~ContentCryptoMaterial(aCStack_214);
  AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest(aPStack_184);
  return param_1;
}
