// 功能：实现 X509_ALGOR_cmp：处理相关业务逻辑；调用 OBJ_cmp、ASN1_TYPE_cmp，根据条件分支处理，返回处理结果。
// 名称：X509_ALGOR_cmp
// 地址：0x764a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_ALGOR_cmp(X509_ALGOR *a,X509_ALGOR *b)

{
  int iVar1;

  iVar1 = OBJ_cmp(a->algorithm,b->algorithm);
  if (iVar1 == 0) {
    if ((a->parameter != (ASN1_TYPE *)0x0) || (b->parameter != (ASN1_TYPE *)0x0)) {
      iVar1 = ASN1_TYPE_cmp(a->parameter,b->parameter);
      return iVar1;
    }
  }
  return iVar1;
}
