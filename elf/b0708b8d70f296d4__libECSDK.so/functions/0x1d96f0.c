// 功能：实现 d2i_AutoPrivateKey：处理相关业务逻辑；调用 d2i_ASN1_SEQUENCE_ANY、sk_num、d2i_PKCS8_PRIV_KEY_INFO、sk_pop_free、ERR_put_error，使用字符串 "d2i_pr.c"，根据条件分支处理，返回处理结果。
// 名称：d2i_AutoPrivateKey
// 地址：0x1d96f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY * d2i_AutoPrivateKey(EVP_PKEY **a,uchar **pp,long length)

{
  _STACK *st;
  int iVar1;
  EVP_PKEY *pEVar2;
  PKCS8_PRIV_KEY_INFO *p8;
  uchar *local_24 [2];

  local_24[0] = *pp;
  st = &d2i_ASN1_SEQUENCE_ANY((ASN1_SEQUENCE_ANY **)0x0,local_24,length)->stack;
  local_24[0] = *pp;
  iVar1 = sk_num(st);
  if (iVar1 == 6) {
    iVar1 = 0x74;
  }
  else {
    iVar1 = sk_num(st);
    if (iVar1 == 4) {
      iVar1 = 0x198;
    }
    else {
      iVar1 = sk_num(st);
      if (iVar1 == 3) {
        p8 = d2i_PKCS8_PRIV_KEY_INFO((PKCS8_PRIV_KEY_INFO **)0x0,local_24,length);
        sk_pop_free(st,ASN1_TYPE_free);
        if (p8 == (PKCS8_PRIV_KEY_INFO *)0x0) {
          ERR_put_error(0xd,0xcf,0xa7,"d2i_pr.c",0xa1);
          return (EVP_PKEY *)0x0;
        }
        pEVar2 = EVP_PKCS82PKEY(p8);
        PKCS8_PRIV_KEY_INFO_free(p8);
        if (pEVar2 == (EVP_PKEY *)0x0) {
          return (EVP_PKEY *)0x0;
        }
        *pp = local_24[0];
        if (a == (EVP_PKEY **)0x0) {
          return pEVar2;
        }
        *a = pEVar2;
        return pEVar2;
      }
      iVar1 = 6;
    }
  }
  sk_pop_free(st,ASN1_TYPE_free);
  pEVar2 = d2i_PrivateKey(iVar1,a,pp,length);
  return pEVar2;
}
