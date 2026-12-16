// 功能：将调用转交给 CRYPTO_ofb128_encrypt。
// 名称：AES_ofb128_encrypt
// 地址：0x62350
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void AES_ofb128_encrypt(uchar *in,uchar *out,size_t length,AES_KEY *key,uchar *ivec,int *num)

{
  CRYPTO_ofb128_encrypt(in);
  return;
}
