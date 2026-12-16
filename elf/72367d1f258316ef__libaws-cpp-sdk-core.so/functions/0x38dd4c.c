// 功能：FinalizeDecryption：调用 EVP_DecryptFinal_ex 完成解密、校验填充并返回明文块。
// 名称：FinalizeDecryption
// 地址：0x38dd4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::OpenSSLCipher::FinalizeDecryption() */

CryptoBuffer * Aws::Utils::Crypto::OpenSSLCipher::FinalizeDecryption(void)

{
  bool bVar1;
  CryptoBuffer *in_r0;
  int iVar2;
  uint uVar3;
  uchar *puVar4;
  int *in_r1;
  EVP_CIPHER_CTX *ctx;
  ostringstream aoStack_f0 [200];
  uint local_28;
  CryptoBuffer aCStack_24 [12];
  int *local_18;
  int local_14;

  if ((char)in_r1[10] == '\0') {
    uVar3 = (**(code **)(*in_r1 + 0x20))(in_r1);
    CryptoBuffer::CryptoBuffer(aCStack_24,uVar3);
    local_28 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_24);
    ctx = (EVP_CIPHER_CTX *)in_r1[0xc];
    puVar4 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_24);
    local_14 = EVP_DecryptFinal_ex(ctx,puVar4,(int *)&local_28);
    if ((local_14 < 1) && ((char)in_r1[0xd] != '\x01')) {
      *(undefined1 *)(in_r1 + 10) = 1;
      LogErrors(DAT_006717e0);
      CryptoBuffer::CryptoBuffer(in_r0,0);
    }
    else {
      puVar4 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_24);
      CryptoBuffer::CryptoBuffer(in_r0,puVar4,local_28);
    }
    CryptoBuffer::~CryptoBuffer(aCStack_24);
  }
  else {
    local_18 = (int *)Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f0);
      std::operator<<((ostream *)aoStack_f0,
                      "Cipher not properly initialized for decryption finalization. Aborting");
      (**(code **)(*local_18 + 0x14))(local_18,1,DAT_006717e0,aoStack_f0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
    }
    CryptoBuffer::CryptoBuffer(in_r0,0);
  }
  return in_r0;
}
