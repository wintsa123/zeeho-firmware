// 功能：AES-GCM InitCipher：按 12 字节 IV 创建 EVP_aes_*_gcm 上下文，设置密钥/IV，并在需要时把 AAD 送入 EVP_EncryptUpdate/DecryptUpdate。
// 名称：InitCipher
// 地址：0x38e7cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::InitCipher() */

void __thiscall Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::InitCipher(AES_GCM_Cipher_OpenSSL *this)

{
  bool bVar1;
  char cVar2;
  EVP_CIPHER *pEVar3;
  int iVar4;
  uchar *puVar5;
  uchar *puVar6;
  uint uVar7;
  ostream *this_00;
  void *ptr;
  EVP_CIPHER_CTX *pEVar8;
  ostringstream aoStack_e8 [200];
  int local_20;
  int *local_1c;

  if ((this[0x28] == (AES_GCM_Cipher_OpenSSL)0x0) &&
     (cVar2 = OpenSSLCipher::CheckKeyAndIVLength
                        ((OpenSSLCipher *)this,KeyLengthBits >> 3,IVLengthBytes), cVar2 == '\x01'))
  {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    return;
  }
  pEVar8 = *(EVP_CIPHER_CTX **)(this + 0x2c);
  pEVar3 = EVP_aes_256_gcm();
  iVar4 = EVP_EncryptInit_ex(pEVar8,pEVar3,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
  if (iVar4 == 0) {
LAB_0038e8d0:
    bVar1 = true;
  }
  else {
    pEVar8 = *(EVP_CIPHER_CTX **)(this + 0x2c);
    puVar5 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 4));
    puVar6 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 0x10))
    ;
    iVar4 = EVP_EncryptInit_ex(pEVar8,(EVP_CIPHER *)0x0,(ENGINE *)0x0,puVar5,puVar6);
    if ((iVar4 == 0) ||
       (iVar4 = EVP_CIPHER_CTX_set_padding(*(EVP_CIPHER_CTX **)(this + 0x2c),0), iVar4 == 0))
    goto LAB_0038e8d0;
    pEVar8 = *(EVP_CIPHER_CTX **)(this + 0x30);
    pEVar3 = EVP_aes_256_gcm();
    iVar4 = EVP_DecryptInit_ex(pEVar8,pEVar3,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
    if (iVar4 == 0) goto LAB_0038e8d0;
    pEVar8 = *(EVP_CIPHER_CTX **)(this + 0x30);
    puVar5 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 4));
    puVar6 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 0x10))
    ;
    iVar4 = EVP_DecryptInit_ex(pEVar8,(EVP_CIPHER *)0x0,(ENGINE *)0x0,puVar5,puVar6);
    if ((iVar4 == 0) ||
       (iVar4 = EVP_CIPHER_CTX_set_padding(*(EVP_CIPHER_CTX **)(this + 0x30),0), iVar4 == 0))
    goto LAB_0038e8d0;
    bVar1 = false;
  }
  if (bVar1) {
    this[0x28] = (AES_GCM_Cipher_OpenSSL)0x1;
    LogErrors(DAT_006717ec);
    return;
  }
  iVar4 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(this + 0x38));
  if (iVar4 == 0) goto LAB_0038e994;
  local_20 = 0;
  pEVar8 = *(EVP_CIPHER_CTX **)(this + 0x2c);
  puVar5 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 0x38));
  iVar4 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(this + 0x38));
  iVar4 = EVP_EncryptUpdate(pEVar8,(uchar *)0x0,&local_20,puVar5,iVar4);
  if (iVar4 == 0) {
LAB_0038e974:
    bVar1 = true;
  }
  else {
    pEVar8 = *(EVP_CIPHER_CTX **)(this + 0x30);
    puVar5 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 0x38))
    ;
    iVar4 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(this + 0x38));
    iVar4 = EVP_DecryptUpdate(pEVar8,(uchar *)0x0,&local_20,puVar5,iVar4);
    if (iVar4 == 0) goto LAB_0038e974;
    bVar1 = false;
  }
  if (bVar1) {
    this[0x28] = (AES_GCM_Cipher_OpenSSL)0x1;
    LogErrors(DAT_006717ec);
    return;
  }
LAB_0038e994:
  iVar4 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(this + 0x1c));
  if (iVar4 != 0) {
    uVar7 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(this + 0x1c));
    if (uVar7 < TagLengthBytes) {
      local_1c = (int *)Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar4 = (**(code **)(*local_1c + 8))(local_1c), iVar4 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_e8);
        this_00 = std::operator<<((ostream *)aoStack_e8,
                                  "Illegal attempt to decrypt an AES GCM payload without a valid tag set: tag length="
                                 );
        uVar7 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(this + 0x1c));
        std::ostream::operator<<(this_00,uVar7);
        (**(code **)(*local_1c + 0x14))(local_1c,2,DAT_006717ec,aoStack_e8);
        std::__cxx11::ostringstream::~ostringstream(aoStack_e8);
      }
      this[0x28] = (AES_GCM_Cipher_OpenSSL)0x1;
    }
    else {
      pEVar8 = *(EVP_CIPHER_CTX **)(this + 0x30);
      iVar4 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(this + 0x1c));
      ptr = (void *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 0x1c));
      iVar4 = EVP_CIPHER_CTX_ctrl(pEVar8,0x11,iVar4,ptr);
      if (iVar4 == 0) {
        this[0x28] = (AES_GCM_Cipher_OpenSSL)0x1;
        LogErrors(DAT_006717ec);
      }
    }
  }
  return;
}
