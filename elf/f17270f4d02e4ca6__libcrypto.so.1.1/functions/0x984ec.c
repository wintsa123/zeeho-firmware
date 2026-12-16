// 功能：实现 Camellia_ecb_encrypt：转换、编码或序列化数据；调用 Camellia_encrypt、Camellia_decrypt，根据条件分支处理。
// 名称：Camellia_ecb_encrypt
// 地址：0x984ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void Camellia_ecb_encrypt(uchar *in,uchar *out,CAMELLIA_KEY *key,int enc)

{
  if (enc == 1) {
    Camellia_encrypt(in,out,key);
    return;
  }
  Camellia_decrypt(in,out,key);
  return;
}
