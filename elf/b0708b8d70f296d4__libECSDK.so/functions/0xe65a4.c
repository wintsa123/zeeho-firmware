// 功能：通过过程链接表转发对 EVP_DecodeBlock 的调用。
// 名称：EVP_DecodeBlock
// 地址：0xe65a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DecodeBlock(uchar *t,uchar *f,int n)

{
  int iVar1;

  iVar1 = EVP_DecodeBlock(t,f,n);
  return iVar1;
}
