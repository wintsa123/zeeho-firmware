// 功能：实现 X509_NAME_ENTRY_create_by_NID：初始化、分配或创建对象并建立所需关联；调用 OBJ_nid2obj、ERR_put_error、X509_NAME_ENTRY_create_by_OBJ、ASN1_OBJECT_free，使用字符串 "crypto/x509/x509name.c"，根据条件分支处理。
// 名称：X509_NAME_ENTRY_create_by_NID
// 地址：0x160fb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY *
X509_NAME_ENTRY_create_by_NID(X509_NAME_ENTRY **ne,int nid,int type,uchar *bytes,int len)

{
  ASN1_OBJECT *obj;
  X509_NAME_ENTRY *pXVar1;

  obj = OBJ_nid2obj(nid);
  if (obj == (ASN1_OBJECT *)0x0) {
    ERR_put_error(0xb,0x72,0x6d,"crypto/x509/x509name.c",0x10f);
    pXVar1 = (X509_NAME_ENTRY *)0x0;
  }
  else {
    pXVar1 = X509_NAME_ENTRY_create_by_OBJ(ne,obj,type,bytes,len);
    ASN1_OBJECT_free(obj);
  }
  return pXVar1;
}
