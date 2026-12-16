// 功能：实现 X509_PUBKEY_set0_param：设置、写入或发送数据；调用 X509_ALGOR_set0、CRYPTO_free，根据条件分支处理。
// 名称：X509_PUBKEY_set0_param
// 地址：0x16356c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_PUBKEY_set0_param
              (X509_PUBKEY *pub,ASN1_OBJECT *aobj,int ptype,void *pval,uchar *penc,int penclen)

{
  int iVar1;
  int iVar2;
  ASN1_BIT_STRING *pAVar3;

  iVar1 = X509_ALGOR_set0(pub->algor,aobj,ptype,pval);
  iVar2 = 0;
  if ((iVar1 != 0) && (iVar2 = 1, penc != (uchar *)0x0)) {
    CRYPTO_free(pub->public_key->data);
    pAVar3 = pub->public_key;
    iVar2 = 1;
    pAVar3->data = penc;
    pAVar3->length = penclen;
    pAVar3->flags = pAVar3->flags & 0xfffffff0U | 8;
  }
  return iVar2;
}
