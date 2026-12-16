// 功能：实现 SEED_cbc_encrypt：转换、编码或序列化数据；调用 CRYPTO_cbc128_decrypt、CRYPTO_cbc128_encrypt，根据条件分支处理。
// 名称：SEED_cbc_encrypt
// 地址：0x1405b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SEED_cbc_encrypt(uchar *in,uchar *out,size_t len,SEED_KEY_SCHEDULE *ks,uchar *ivec,int enc)

{
  if (enc == 0) {
    CRYPTO_cbc128_decrypt();
    return;
  }
  CRYPTO_cbc128_encrypt();
  return;
}
