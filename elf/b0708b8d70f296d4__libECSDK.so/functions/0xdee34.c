// 功能：通过过程链接表转发对 MD5 的调用。
// 名称：MD5
// 地址：0xdee34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * MD5(uchar *d,size_t n,uchar *md)

{
  uchar *puVar1;

  puVar1 = MD5(d,n,md);
  return puVar1;
}
