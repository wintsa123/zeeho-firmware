// 功能：通过过程链接表转发对 SHA1 的调用。
// 名称：SHA1
// 地址：0xe7bb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * SHA1(uchar *d,size_t n,uchar *md)

{
  uchar *puVar1;

  puVar1 = SHA1(d,n,md);
  return puVar1;
}
