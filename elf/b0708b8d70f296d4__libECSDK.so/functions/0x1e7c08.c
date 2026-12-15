// 功能：实现 X509_sign：转换、编码或序列化数据；调用 ASN1_item_sign，返回处理结果。
// 名称：X509_sign
// 地址：0x1e7c08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_sign(X509 *x,EVP_PKEY *pkey,EVP_MD *md)

{
  int iVar1;
  X509_CINF *data;

  data = x->cert_info;
  (data->enc).modified = 1;
  iVar1 = ASN1_item_sign((ASN1_ITEM *)X509_CINF_it,data->signature,x->sig_alg,x->signature,data,pkey
                         ,md);
  return iVar1;
}
