// 功能：实现 X509_EXTENSION_create_by_NID：初始化、分配或创建对象并建立所需关联；调用 OBJ_nid2obj、ERR_put_error、X509_EXTENSION_create_by_OBJ、ASN1_OBJECT_free，使用字符串 "crypto/x509/x509_v3.c"，根据条件分支处理。
// 名称：X509_EXTENSION_create_by_NID
// 地址：0x15d488
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION *
X509_EXTENSION_create_by_NID(X509_EXTENSION **ex,int nid,int crit,ASN1_OCTET_STRING *data)

{
  ASN1_OBJECT *obj;
  X509_EXTENSION *pXVar1;

  obj = OBJ_nid2obj(nid);
  if (obj == (ASN1_OBJECT *)0x0) {
    ERR_put_error(0xb,0x6c,0x6d,"crypto/x509/x509_v3.c",0x91);
    pXVar1 = (X509_EXTENSION *)0x0;
  }
  else {
    pXVar1 = X509_EXTENSION_create_by_OBJ(ex,obj,crit,data);
    if (pXVar1 == (X509_EXTENSION *)0x0) {
      ASN1_OBJECT_free(obj);
      return (X509_EXTENSION *)0x0;
    }
  }
  return pXVar1;
}
