// 功能：实现 X509_EXTENSION_get_object：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：X509_EXTENSION_get_object
// 地址：0x15d4d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OBJECT * X509_EXTENSION_get_object(X509_EXTENSION *ex)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = (ASN1_OBJECT *)0x0;
  if (ex != (X509_EXTENSION *)0x0) {
    pAVar1 = ex->object;
  }
  return pAVar1;
}
