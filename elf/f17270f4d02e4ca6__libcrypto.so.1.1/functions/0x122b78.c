// 功能：调用 X509v3_get_ext_by_OBJ 并返回其结果。
// 名称：OCSP_REQUEST_get_ext_by_OBJ
// 地址：0x122b78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_REQUEST_get_ext_by_OBJ(OCSP_REQUEST *x,ASN1_OBJECT *obj,int lastpos)

{
  int iVar1;

  iVar1 = X509v3_get_ext_by_OBJ((stack_st_X509_EXTENSION *)x[1].optionalSignature,obj,lastpos);
  return iVar1;
}
