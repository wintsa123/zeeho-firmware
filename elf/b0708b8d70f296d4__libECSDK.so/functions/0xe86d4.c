// 功能：通过过程链接表转发对 X509_EXTENSION_create_by_OBJ 的调用。
// 名称：X509_EXTENSION_create_by_OBJ
// 地址：0xe86d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION *
X509_EXTENSION_create_by_OBJ(X509_EXTENSION **ex,ASN1_OBJECT *obj,int crit,ASN1_OCTET_STRING *data)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = X509_EXTENSION_create_by_OBJ(ex,obj,crit,data);
  return pXVar1;
}
