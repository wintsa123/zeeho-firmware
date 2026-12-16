// 功能：通过过程链接表转发对 AES_decrypt 的调用。
// 名称：AES_decrypt
// 地址：0xe54d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void AES_decrypt(uchar *in,uchar *out,AES_KEY *key)

{
  AES_decrypt(in,out,key);
  return;
}
