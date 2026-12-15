// 功能：实现 X509_CRL_sign：转换、编码或序列化数据；调用 ASN1_item_sign，返回处理结果。
// 名称：X509_CRL_sign
// 地址：0x1e7cdc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_sign(X509_CRL *x,EVP_PKEY *pkey,EVP_MD *md)

{
  int iVar1;
  X509_CRL_INFO *data;

  data = x->crl;
  (data->enc).modified = 1;
  iVar1 = ASN1_item_sign((ASN1_ITEM *)X509_CRL_INFO_it,data->sig_alg,x->sig_alg,x->signature,data,
                         pkey,md);
  return iVar1;
}
