// 功能：AES-KeyWrap FinalizeEncryption：调用 EVP_EncryptFinal_ex 完成 RFC3394 包装并返回输出字节数组。
// 名称：FinalizeEncryption
// 地址：0x38ec54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::FinalizeEncryption() */

CryptoBuffer * Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::FinalizeEncryption(void)

{
  bool bVar1;
  CryptoBuffer *in_r0;
  int iVar2;
  uint uVar3;
  ostream *this;
  void *pvVar4;
  size_t __n;
  undefined4 uVar5;
  uchar *out;
  uchar *in;
  int in_r1;
  void *__dest;
  EVP_CIPHER_CTX *ctx;
  ostringstream aoStack_128 [200];
  CryptoBuffer aCStack_60 [12];
  int local_54;
  CryptoBuffer aCStack_50 [12];
  CryptoBuffer aCStack_44 [12];
  int *local_38;
  int *local_34;
  byte local_2d;
  int local_2c;
  void *local_28;
  int local_24;
  int local_20;
  void *local_1c;

  if (*(char *)(in_r1 + 0x28) == '\0') {
    uVar3 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(in_r1 + 0x38));
    if (uVar3 < 0x10) {
      local_34 = (int *)Logging::GetLogSystem();
      if ((local_34 == (int *)0x0) || (iVar2 = (**(code **)(*local_34 + 8))(local_34), iVar2 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_128);
        this = std::operator<<((ostream *)aoStack_128,"Incorrect input length of ");
        uVar3 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(in_r1 + 0x38));
        std::ostream::operator<<(this,uVar3);
        (**(code **)(*local_34 + 0x14))(local_34,2,DAT_006717f0,aoStack_128);
        std::__cxx11::ostringstream::~ostringstream(aoStack_128);
      }
      *(undefined1 *)(in_r1 + 0x28) = 1;
      CryptoBuffer::CryptoBuffer(in_r0,0);
    }
    else {
      iVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(in_r1 + 0x38));
      CryptoBuffer::CryptoBuffer(aCStack_44,iVar2 + BlockSizeBytes);
      pvVar4 = (void *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_44);
      memset(pvVar4,0xa6,BlockSizeBytes);
      local_28 = (void *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_44)
      ;
      iVar2 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_44);
      __dest = (void *)(iVar2 + BlockSizeBytes);
      pvVar4 = (void *)Array<unsigned_char>::GetUnderlyingData
                                 ((Array<unsigned_char> *)(in_r1 + 0x38));
      __n = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(in_r1 + 0x38));
      memcpy(__dest,pvVar4,__n);
      iVar2 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_44);
      local_1c = (void *)(BlockSizeBytes + iVar2);
      uVar5 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(in_r1 + 0x38));
      local_2c = __aeabi_uidiv(uVar5,BlockSizeBytes);
      CryptoBuffer::CryptoBuffer(aCStack_50,BlockSizeBytes << 1);
      local_54 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_50);
      CryptoBuffer::CryptoBuffer(aCStack_60,BlockSizeBytes << 1);
      for (local_20 = 0; local_20 < 6; local_20 = local_20 + 1) {
        for (local_24 = 1; local_24 <= local_2c; local_24 = local_24 + 1) {
          pvVar4 = (void *)Array<unsigned_char>::GetUnderlyingData
                                     ((Array<unsigned_char> *)aCStack_60);
          memcpy(pvVar4,local_28,BlockSizeBytes);
          iVar2 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_60);
          memcpy((void *)(iVar2 + BlockSizeBytes),local_1c,BlockSizeBytes);
          ctx = *(EVP_CIPHER_CTX **)(in_r1 + 0x2c);
          out = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_50)
          ;
          in = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_60);
          iVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_60);
          iVar2 = EVP_EncryptUpdate(ctx,out,&local_54,in,iVar2);
          if (iVar2 == 0) {
            LogErrors(DAT_006717f0);
            *(undefined1 *)(in_r1 + 0x28) = 1;
            CryptoBuffer::CryptoBuffer(in_r0,0);
            goto LAB_0038f030;
          }
          local_2d = (char)local_24 + (char)local_2c * (char)local_20;
          pvVar4 = (void *)Array<unsigned_char>::GetUnderlyingData
                                     ((Array<unsigned_char> *)aCStack_50);
          memcpy(local_28,pvVar4,BlockSizeBytes);
          *(byte *)((int)local_28 + 7) = local_2d ^ *(byte *)((int)local_28 + 7);
          iVar2 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_50);
          memcpy(local_1c,(void *)(iVar2 + BlockSizeBytes),BlockSizeBytes);
          local_1c = (void *)(BlockSizeBytes + (int)local_1c);
        }
        iVar2 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)aCStack_44);
        local_1c = (void *)(BlockSizeBytes + iVar2);
      }
      CryptoBuffer::CryptoBuffer(in_r0,aCStack_44);
LAB_0038f030:
      CryptoBuffer::~CryptoBuffer(aCStack_60);
      CryptoBuffer::~CryptoBuffer(aCStack_50);
      CryptoBuffer::~CryptoBuffer(aCStack_44);
    }
  }
  else {
    local_38 = (int *)Logging::GetLogSystem();
    if ((local_38 == (int *)0x0) || (iVar2 = (**(code **)(*local_38 + 8))(local_38), iVar2 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_128);
      std::operator<<((ostream *)aoStack_128,
                      "Cipher not properly initialized for encryption finalization. Aborting");
      (**(code **)(*local_38 + 0x14))(local_38,1,DAT_006717f0,aoStack_128);
      std::__cxx11::ostringstream::~ostringstream(aoStack_128);
    }
    CryptoBuffer::CryptoBuffer(in_r0,0);
  }
  return in_r0;
}
