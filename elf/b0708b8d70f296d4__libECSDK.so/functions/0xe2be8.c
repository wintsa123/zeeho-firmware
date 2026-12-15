// 功能：通过过程链接表转发对 X509_ATTRIBUTE_create_by_txt 的调用。
// 名称：X509_ATTRIBUTE_create_by_txt
// 地址：0xe2be8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE *
X509_ATTRIBUTE_create_by_txt(X509_ATTRIBUTE **attr,char *atrname,int type,uchar *bytes,int len)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = X509_ATTRIBUTE_create_by_txt(attr,atrname,type,bytes,len);
  return pXVar1;
}
