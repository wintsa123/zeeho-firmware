// 功能：AES-GCM FinalizeEncryption：调用 EVP_EncryptFinal_ex 并取出 EVP_CTRL_GCM_GET_TAG 认证标签，组合为密文+tag 结果返回。
// 名称：FinalizeEncryption
// 地址：0x38e654
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::FinalizeEncryption() */

CryptoBuffer * Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::FinalizeEncryption(void)

{
  bool bVar1;
  CryptoBuffer *in_r0;
  int iVar2;
  uint uVar3;
  uchar *out;
  void *ptr;
  int *in_r1;
  EVP_CIPHER_CTX *pEVar4;
  ostringstream aoStack_f8 [200];
  CryptoBuffer aCStack_30 [12];
  int local_24;
  CryptoBuffer aCStack_20 [12];
  int *local_14;

  if ((char)in_r1[10] == '\0') {
    local_24 = 0;
    uVar3 = (**(code **)(*in_r1 + 0x20))(in_r1);
    CryptoBuffer::CryptoBuffer(aCStack_30,uVar3);
    pEVar4 = (EVP_CIPHER_CTX *)in_r1[0xb];
    out = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_30);
    EVP_EncryptFinal_ex(pEVar4,out,&local_24);
    CryptoBuffer::CryptoBuffer(aCStack_20,TagLengthBytes);
    CryptoBuffer::operator=((CryptoBuffer *)(in_r1 + 7),aCStack_20);
    CryptoBuffer::~CryptoBuffer(aCStack_20);
    pEVar4 = (EVP_CIPHER_CTX *)in_r1[0xb];
    iVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(in_r1 + 7));
    ptr = (void *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(in_r1 + 7));
    iVar2 = EVP_CIPHER_CTX_ctrl(pEVar4,0x10,iVar2,ptr);
    if (iVar2 == 0) {
      *(undefined1 *)(in_r1 + 10) = 1;
      LogErrors(DAT_006717ec);
    }
    CryptoBuffer::CryptoBuffer(in_r0,0);
    CryptoBuffer::~CryptoBuffer(aCStack_30);
  }
  else {
    local_14 = (int *)Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f8);
      std::operator<<((ostream *)aoStack_f8,
                      "Cipher not properly initialized for encryption finalization. Aborting");
      (**(code **)(*local_14 + 0x14))(local_14,1,DAT_006717ec,aoStack_f8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f8);
    }
    CryptoBuffer::CryptoBuffer(in_r0,0);
  }
  return in_r0;
}
