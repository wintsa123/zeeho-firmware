// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、allocator、AlibabaCloud::OSS::OssError::OssError、FUN_00196542、AlibabaCloud::OSS::OssError::~OssError，使用字符串 "EncryptionClientError"，并访问全局量 LAB_001a6f0c，根据条件分支处理。
// 名称：FUN_001a6bd8
// 地址：0x1a6bd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001a6bd8(undefined4 param_1,int *param_2,undefined4 param_3,UploadPartRequest *param_4,
            MultipartUploadCryptoContext *param_5)

{
  bool bVar1;
  char cVar2;
  ContentCryptoMaterial *pCVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  int iVar5;
  undefined4 uVar6;
  SymmetricCipher *this;
  undefined4 uVar7;
  longlong lVar8;
  undefined1 auStack_3d0 [180];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_31c [12];
  ContentCryptoMaterial aCStack_310 [144];
  UploadPartRequest aUStack_280 [264];
  string asStack_178 [24];
  OssError aOStack_160 [96];
  string asStack_100 [24];
  allocator aaStack_e8 [4];
  OssError aOStack_e4 [96];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  string asStack_4c [24];
  vector avStack_34 [12];
  __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_28 [8];
  undefined8 local_20;
  undefined8 local_18;

  std::__cxx11::string::string(asStack_178);
  cVar2 = (**(code **)(*param_2 + 0x14))(param_2,param_5,asStack_178);
  if (cVar2 != '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_100,"EncryptionClientError",aaStack_e8);
    AlibabaCloud::OSS::OssError::OssError(aOStack_160,asStack_100,asStack_178);
    FUN_00196542(param_1,aOStack_160);
    AlibabaCloud::OSS::OssError::~OssError(aOStack_160);
    std::__cxx11::string::~string(asStack_100);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
    goto LAB_001a6f0c;
  }
  pCVar3 = (ContentCryptoMaterial *)
           AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial(param_5);
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           AlibabaCloud::OSS::ContentCryptoMaterial::ContentKey(pCVar3);
  iVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar4);
  if (iVar5 == 0) {
    pCVar3 = (ContentCryptoMaterial *)
             AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial(param_5);
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             AlibabaCloud::OSS::ContentCryptoMaterial::ContentIV(pCVar3);
    iVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar4);
    if (iVar5 != 0) goto LAB_001a6cc0;
    bVar1 = false;
  }
  else {
LAB_001a6cc0:
    bVar1 = true;
  }
  if (bVar1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_84,"EncryptionClientError",aaStack_6c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_68,"ContentKey/IV in CryptoContext is empty.",aaStack_50);
    AlibabaCloud::OSS::OssError::OssError(aOStack_e4,asStack_84,asStack_68);
    FUN_00196542(param_1,aOStack_e4);
    AlibabaCloud::OSS::OssError::~OssError(aOStack_e4);
    std::__cxx11::string::~string(asStack_68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
    std::__cxx11::string::~string(asStack_84);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
  }
  else {
    AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest(aUStack_280,param_4);
    AlibabaCloud::OSS::ContentCryptoMaterial::ContentCryptoMaterial(aCStack_310);
    (**(code **)(*param_2 + 8))(param_2,aCStack_310);
    uVar6 = FUN_0017cf3a(param_3);
    uVar6 = FUN_0019fcda(uVar6);
    FUN_001a5ef4(asStack_4c,uVar6);
    AlibabaCloud::OSS::UploadPartRequest::setUserAgent(aUStack_280,asStack_4c);
    std::__cxx11::string::~string(asStack_4c);
    lVar8 = AlibabaCloud::OSS::MultipartUploadCryptoContext::PartSize(param_5);
    iVar5 = AlibabaCloud::OSS::UploadPartRequest::PartNumber(aUStack_280);
    local_18 = lVar8 * (iVar5 + -1);
    this = (SymmetricCipher *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(param_2 + 5));
    iVar5 = AlibabaCloud::OSS::SymmetricCipher::BlockSize(this);
    local_20 = __aeabi_ldivmod((undefined4)local_18,local_18._4_4_,iVar5,iVar5 >> 0x1f);
    std::
    __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>::
    operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                *)(param_2 + 5));
    pCVar3 = (ContentCryptoMaterial *)
             AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial(param_5);
    AlibabaCloud::OSS::ContentCryptoMaterial::ContentIV(pCVar3);
    AlibabaCloud::OSS::SymmetricCipher::IncCTRCounter(avStack_34,local_20);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_31c,avStack_34);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)avStack_34);
    AlibabaCloud::OSS::UploadPartRequest::Body();
    uVar6 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator*(a_Stack_28);
    pCVar3 = (ContentCryptoMaterial *)
             AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial(param_5);
    uVar7 = AlibabaCloud::OSS::ContentCryptoMaterial::ContentKey(pCVar3);
    FUN_001aa4a4(auStack_3d0,uVar6,param_2 + 5,uVar7,avStack_31c,0);
    std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)a_Stack_28);
    uVar6 = FUN_0017cf3a(param_3);
    FUN_0018eca0(param_1,uVar6,aUStack_280);
    FUN_001aa558(auStack_3d0);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_31c);
    AlibabaCloud::OSS::ContentCryptoMaterial::~ContentCryptoMaterial(aCStack_310);
    AlibabaCloud::OSS::UploadPartRequest::~UploadPartRequest(aUStack_280);
  }
LAB_001a6f0c:
  std::__cxx11::string::~string(asStack_178);
  return param_1;
}
