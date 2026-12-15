// 功能：将调用转交给 OBJ_obj2nid。
// 名称：X509_CRL_get_signature_nid
// 地址：0x160b18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_CRL_get_signature_nid(int param_1)

{
  OBJ_obj2nid(*(ASN1_OBJECT **)(param_1 + 0x2c));
  return;
}
