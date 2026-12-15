// 功能：通过过程链接表转发对 OPENSSL_cleanse 的调用。
// 名称：OPENSSL_cleanse
// 地址：0xdfdc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OPENSSL_cleanse(void *ptr,size_t len)

{
  OPENSSL_cleanse(ptr,len);
  return;
}
