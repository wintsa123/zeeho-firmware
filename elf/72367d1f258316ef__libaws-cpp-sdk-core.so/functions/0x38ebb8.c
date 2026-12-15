// 功能：AES-KeyWrap EncryptBuffer：用 EVP_aes_*_wrap 对输入 key 数据执行 EVP_EncryptUpdate 并暂存密文。
// 名称：EncryptBuffer
// 地址：0x38ebb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::EncryptBuffer(Aws::Utils::CryptoBuffer const&) */

CryptoBuffer * Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::EncryptBuffer(CryptoBuffer *param_1)

{
  int in_r1;
  CryptoBuffer aCStack_3c [12];
  vector avStack_30 [12];
  int *local_24;
  undefined4 local_20;
  int local_1c [2];
  allocator<Aws::Utils::Array<unsigned_char>*> aaStack_14 [8];

  if (*(char *)(in_r1 + 0x28) != '\x01') {
    local_1c[0] = in_r1 + 0x38;
    local_24 = local_1c;
    local_20 = 2;
    std::allocator<Aws::Utils::Array<unsigned_char>*>::allocator(aaStack_14);
    std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
    ::vector(avStack_30,local_24,local_20,aaStack_14);
    CryptoBuffer::CryptoBuffer(aCStack_3c,avStack_30);
    CryptoBuffer::operator=((CryptoBuffer *)(in_r1 + 0x38),aCStack_3c);
    CryptoBuffer::~CryptoBuffer(aCStack_3c);
    std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
    ::~vector((vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
               *)avStack_30);
    std::allocator<Aws::Utils::Array<unsigned_char>*>::~allocator(aaStack_14);
  }
  CryptoBuffer::CryptoBuffer(param_1,0);
  return param_1;
}
