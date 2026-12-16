// 功能：实现 OCSP_id_issuer_cmp：处理相关业务逻辑；调用 OBJ_cmp、ASN1_OCTET_STRING_cmp，根据条件分支处理，返回处理结果。
// 名称：OCSP_id_issuer_cmp
// 地址：0x1237cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_id_issuer_cmp(OCSP_CERTID *a,OCSP_CERTID *b)

{
  int iVar1;

  iVar1 = OBJ_cmp((ASN1_OBJECT *)a->hashAlgorithm,(ASN1_OBJECT *)b->hashAlgorithm);
  if ((iVar1 == 0) &&
     (iVar1 = ASN1_OCTET_STRING_cmp
                        ((ASN1_STRING *)&a->issuerKeyHash,(ASN1_STRING *)&b->issuerKeyHash),
     iVar1 == 0)) {
    iVar1 = ASN1_OCTET_STRING_cmp
                      ((ASN1_STRING *)&a[1].issuerKeyHash,(ASN1_STRING *)&b[1].issuerKeyHash);
    return iVar1;
  }
  return iVar1;
}
