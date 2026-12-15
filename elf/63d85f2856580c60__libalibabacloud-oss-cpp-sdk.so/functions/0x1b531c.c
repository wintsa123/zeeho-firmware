// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00221ffc、AlibabaCloud::OSS::ContentCryptoMaterial::ContentCryptoMaterial、FUN_001be95c、FUN_001bd148、FUN_00229d8c，使用字符串 "encryption-key"，并访问全局量 DAT_0024e30c，读写参数对象字段。
// 名称：FUN_001b531c
// 地址：0x1b531c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b531c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  ContentCryptoMaterial aCStack_184 [144];
  vector avStack_f4 [12];
  string asStack_e8 [24];
  vector avStack_d0 [12];
  string asStack_c4 [24];
  string asStack_ac [24];
  map amStack_94 [24];
  string asStack_7c [24];
  string asStack_64 [24];
  string asStack_4c [24];
  vector avStack_34 [12];
  string asStack_28 [28];

  FUN_00221ffc(param_1,param_2);
  AlibabaCloud::OSS::ContentCryptoMaterial::ContentCryptoMaterial(aCStack_184);
  uVar1 = FUN_001be95c(param_2,"encryption-key");
  FUN_001bd148(asStack_e8,uVar1);
  FUN_00229d8c(avStack_f4,asStack_e8);
  AlibabaCloud::OSS::ContentCryptoMaterial::setEncryptedContentKey(aCStack_184,avStack_f4);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)avStack_f4);
  std::__cxx11::string::~string(asStack_e8);
  uVar1 = FUN_001be95c(param_2,"encryption-iv");
  FUN_001bd148(asStack_c4,uVar1);
  FUN_00229d8c(avStack_d0,asStack_c4);
  AlibabaCloud::OSS::ContentCryptoMaterial::setEncryptedContentIV(aCStack_184,avStack_d0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)avStack_d0);
  std::__cxx11::string::~string(asStack_c4);
  uVar1 = FUN_001be95c(param_2,"encryption-wrap-alg");
  FUN_001bd148(asStack_ac,uVar1);
  AlibabaCloud::OSS::ContentCryptoMaterial::setKeyWrapAlgorithm(aCStack_184,asStack_ac);
  std::__cxx11::string::~string(asStack_ac);
  uVar1 = FUN_001be95c(param_2,"encryption-matdesc");
  FUN_001bd148(asStack_7c,uVar1);
  FUN_0022d094(amStack_94,asStack_7c);
  AlibabaCloud::OSS::ContentCryptoMaterial::setDescription(aCStack_184,amStack_94);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)amStack_94);
  std::__cxx11::string::~string(asStack_7c);
  piVar2 = (int *)std::
                  __shared_ptr_access<AlibabaCloud::OSS::EncryptionMaterials,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<AlibabaCloud::OSS::EncryptionMaterials,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(*(int *)(param_1 + 0x144) + 0xc));
  (**(code **)(*piVar2 + 0xc))(piVar2,aCStack_184);
  uVar1 = FUN_001be95c(param_2,"encryption-cek-alg");
  FUN_001bd148(asStack_64,uVar1);
  AlibabaCloud::OSS::ContentCryptoMaterial::setCipherName(aCStack_184,asStack_64);
  std::__cxx11::string::~string(asStack_64);
  uVar1 = FUN_001be95c(param_2,"uploadID");
  FUN_001bd148(asStack_4c,uVar1);
  AlibabaCloud::OSS::MultipartUploadCryptoContext::setUploadId
            ((MultipartUploadCryptoContext *)(param_1 + 0x148),asStack_4c);
  std::__cxx11::string::~string(asStack_4c);
  uVar1 = FUN_001be95c(param_2,&DAT_0024e30c);
  FUN_001bd654(uVar1);
  AlibabaCloud::OSS::MultipartUploadCryptoContext::setDataSize
            (CONCAT44(extraout_r1,param_1 + 0x148));
  uVar1 = FUN_001be95c(param_2,"partSize");
  FUN_001bd654(uVar1);
  AlibabaCloud::OSS::MultipartUploadCryptoContext::setPartSize
            (CONCAT44(extraout_r1_00,param_1 + 0x148));
  AlibabaCloud::OSS::MultipartUploadCryptoContext::setContentMaterial
            ((MultipartUploadCryptoContext *)(param_1 + 0x148),aCStack_184);
  uVar1 = FUN_001be95c(param_2,"encryption-check-data");
  FUN_001bd148(asStack_28,uVar1);
  FUN_00229d8c(avStack_34,asStack_28);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x200),avStack_34);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)avStack_34);
  std::__cxx11::string::~string(asStack_28);
  AlibabaCloud::OSS::ContentCryptoMaterial::~ContentCryptoMaterial(aCStack_184);
  return;
}
