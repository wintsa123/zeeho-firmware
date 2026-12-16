// 功能：实现 PKCS8_pkey_set0：设置、写入或发送数据；调用 ASN1_INTEGER_set、X509_ALGOR_set0、ASN1_OCTET_STRING_new、ASN1_TYPE_set，根据条件分支处理，返回处理结果。
// 名称：PKCS8_pkey_set0
// 地址：0x1e1d78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS8_pkey_set0(PKCS8_PRIV_KEY_INFO *priv,ASN1_OBJECT *aobj,int version,int ptype,void *pval,
                   uchar *penc,int penclen)

{
  ASN1_OCTET_STRING *value;
  int iVar1;

  if ((version < 0) || (iVar1 = ASN1_INTEGER_set(priv->version,version), iVar1 != 0)) {
    if (penc == (uchar *)0x0) {
      iVar1 = X509_ALGOR_set0(priv->pkeyalg,aobj,ptype,pval);
      return (uint)(iVar1 != 0);
    }
    value = ASN1_OCTET_STRING_new();
    if (value != (ASN1_OCTET_STRING *)0x0) {
      iVar1 = priv->broken;
      value->data = penc;
      value->length = penclen;
      if (iVar1 == 1) {
        iVar1 = 0x10;
      }
      else {
        iVar1 = 4;
      }
      ASN1_TYPE_set(priv->pkey,iVar1,value);
      iVar1 = X509_ALGOR_set0(priv->pkeyalg,aobj,ptype,pval);
      if (iVar1 == 0) {
        value->data = (uchar *)0x0;
        return 0;
      }
      return 1;
    }
  }
  return 0;
}
