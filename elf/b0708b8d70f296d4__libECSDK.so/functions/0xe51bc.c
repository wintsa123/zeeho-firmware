// 功能：通过过程链接表转发对 ASN1_put_object 的调用。
// 名称：ASN1_put_object
// 地址：0xe51bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_put_object(uchar **pp,int constructed,int length,int tag,int xclass)

{
  ASN1_put_object(pp,constructed,length,tag,xclass);
  return;
}
