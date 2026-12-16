// 功能：通过过程链接表转发对 X509_ATTRIBUTE_create_by_OBJ 的调用。
// 名称：X509_ATTRIBUTE_create_by_OBJ
// 地址：0xe3a30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE *
X509_ATTRIBUTE_create_by_OBJ(X509_ATTRIBUTE **attr,ASN1_OBJECT *obj,int atrtype,void *data,int len)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = X509_ATTRIBUTE_create_by_OBJ(attr,obj,atrtype,data,len);
  return pXVar1;
}
