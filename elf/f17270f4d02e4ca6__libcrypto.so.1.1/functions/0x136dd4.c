// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_item_pack、i2d_RSAPublicKey、OBJ_nid2obj、X509_PUBKEY_set0_param、CRYPTO_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00136dd4
// 地址：0x136dd4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00136dd4(X509_PUBKEY *param_1,int param_2)

{
  void *obj;
  ASN1_STRING *pAVar1;
  int penclen;
  ASN1_OBJECT *aobj;
  RSA *a;
  int iVar2;
  uchar *local_20;
  ASN1_OCTET_STRING *local_1c [2];

  a = *(RSA **)(param_2 + 0x18);
  local_20 = (uchar *)0x0;
  local_1c[0] = (ASN1_OCTET_STRING *)0x0;
  if (**(int **)(param_2 + 0xc) == 6) {
    iVar2 = 5;
  }
  else {
    obj = (void *)(a->ex_data).dummy;
    if (obj == (void *)0x0) {
      iVar2 = -1;
    }
    else {
      pAVar1 = ASN1_item_pack(obj,(ASN1_ITEM *)RSA_PSS_PARAMS_it,local_1c);
      if (pAVar1 == (ASN1_STRING *)0x0) {
        return 0;
      }
      a = *(RSA **)(param_2 + 0x18);
      iVar2 = 0x10;
    }
  }
  penclen = i2d_RSAPublicKey(a,&local_20);
  if (penclen < 1) {
    return 0;
  }
  aobj = OBJ_nid2obj(**(int **)(param_2 + 0xc));
  iVar2 = X509_PUBKEY_set0_param(param_1,aobj,iVar2,local_1c[0],local_20,penclen);
  if (iVar2 == 0) {
    CRYPTO_free(local_20);
    return 0;
  }
  return 1;
}
