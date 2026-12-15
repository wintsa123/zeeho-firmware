// 功能：用 HMAC_CTX 以给定密钥执行 SHA256-HMAC，Update 输入并 Final 后返回 32 字节 MAC。
// 名称：Calculate
// 地址：0x38d494
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256HMACOpenSSLImpl::Calculate(Aws::Utils::Array<unsigned char> const&,
   Aws::Utils::Array<unsigned char> const&) */

Array * Aws::Utils::Crypto::Sha256HMACOpenSSLImpl::Calculate(Array *param_1,Array *param_2)

{
  void *pvVar1;
  int len;
  EVP_MD *md;
  uchar *puVar2;
  size_t len_00;
  type *ptVar3;
  Array<unsigned_char> *in_r2;
  Array<unsigned_char> *in_r3;
  HMACRAIIGuard aHStack_28 [4];
  Array<unsigned_char> aAStack_24 [12];
  uint local_18;
  HMAC_CTX *local_14;

  local_18 = 0x20;
  Array<unsigned_char>::Array(aAStack_24,0x20);
  pvVar1 = (void *)Array<unsigned_char>::GetUnderlyingData(aAStack_24);
  memset(pvVar1,0,local_18);
  HMACRAIIGuard::HMACRAIIGuard(aHStack_28);
  local_14 = (HMAC_CTX *)HMACRAIIGuard::getResource(aHStack_28);
  pvVar1 = (void *)Array<unsigned_char>::GetUnderlyingData(in_r3);
  len = Array<unsigned_char>::GetLength(in_r3);
  md = EVP_sha256();
  HMAC_Init_ex(local_14,pvVar1,len,md,(ENGINE *)0x0);
  puVar2 = (uchar *)Array<unsigned_char>::GetUnderlyingData(in_r2);
  len_00 = Array<unsigned_char>::GetLength(in_r2);
  HMAC_Update(local_14,puVar2,len_00);
  puVar2 = (uchar *)Array<unsigned_char>::GetUnderlyingData(aAStack_24);
  HMAC_Final(local_14,puVar2,&local_18);
  HMAC_CTX_reset(local_14);
  ptVar3 = std::move<Aws::Utils::Array<unsigned_char>&>((Array *)aAStack_24);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)param_1,(Array *)ptVar3);
  HMACRAIIGuard::~HMACRAIIGuard(aHStack_28);
  Array<unsigned_char>::~Array(aAStack_24);
  return param_1;
}
