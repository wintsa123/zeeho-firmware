// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002216bc、AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial、AlibabaCloud::OSS::ContentCryptoMaterial::ContentKey、empty、AlibabaCloud::OSS::ContentCryptoMaterial::ContentIV，操作全局量 LAB_001b591c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b5894
// 地址：0x1b5894
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001b5894(int param_1)

{
  bool bVar1;
  int iVar2;
  ContentCryptoMaterial *pCVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  vector *pvVar5;

  iVar2 = FUN_002216bc(param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
  pCVar3 = (ContentCryptoMaterial *)
           AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial
                     ((MultipartUploadCryptoContext *)(param_1 + 0x148));
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           AlibabaCloud::OSS::ContentCryptoMaterial::ContentKey(pCVar3);
  iVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar4);
  if (iVar2 == 0) {
    pCVar3 = (ContentCryptoMaterial *)
             AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial
                       ((MultipartUploadCryptoContext *)(param_1 + 0x148));
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             AlibabaCloud::OSS::ContentCryptoMaterial::ContentIV(pCVar3);
    iVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar4);
    if (iVar2 == 0) {
      pCVar3 = (ContentCryptoMaterial *)
               AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial
                         ((MultipartUploadCryptoContext *)(param_1 + 0x148));
      AlibabaCloud::OSS::ContentCryptoMaterial::CipherName_abi_cxx11_(pCVar3);
      iVar2 = std::__cxx11::string::empty();
      if (iVar2 == 0) {
        bVar1 = false;
        goto LAB_001b591c;
      }
    }
  }
  bVar1 = true;
LAB_001b591c:
  if (bVar1) {
    iVar2 = -2;
  }
  else {
    pCVar3 = (ContentCryptoMaterial *)
             AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial
                       ((MultipartUploadCryptoContext *)(param_1 + 0x148));
    pvVar5 = (vector *)AlibabaCloud::OSS::ContentCryptoMaterial::ContentIV(pCVar3);
    bVar1 = std::operator!=((vector *)(param_1 + 0x200),pvVar5);
    if (bVar1) {
      iVar2 = -2;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}
