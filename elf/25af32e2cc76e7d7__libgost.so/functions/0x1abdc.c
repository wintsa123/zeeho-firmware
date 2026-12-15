// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_base_id、OBJ_nid2obj、FUN_0001a0d8、gost_get0_priv_key、BN_to_ASN1_INTEGER，根据条件分支处理，返回处理结果。
// 名称：FUN_0001abdc
// 地址：0x1abdc
// 组件：libgost.so
// 反编译器：Ghidra 12.2

int FUN_0001abdc(PKCS8_PRIV_KEY_INFO *param_1,EVP_PKEY *param_2)

{
  int iVar1;
  ASN1_OBJECT *aobj;
  void *pval;
  BIGNUM *bn;
  ASN1_INTEGER *a;
  uchar *local_24 [2];

  iVar1 = EVP_PKEY_base_id(param_2);
  aobj = OBJ_nid2obj(iVar1);
  pval = (void *)FUN_0001a0d8(param_2);
  local_24[0] = (uchar *)0x0;
  if (pval == (void *)0x0) {
    iVar1 = 0;
  }
  else {
    bn = (BIGNUM *)gost_get0_priv_key(param_2);
    a = BN_to_ASN1_INTEGER(bn,(ASN1_INTEGER *)0x0);
    iVar1 = i2d_ASN1_INTEGER(a,local_24);
    ASN1_INTEGER_free(a);
    iVar1 = PKCS8_pkey_set0(param_1,aobj,0,0x10,pval,local_24[0],iVar1);
  }
  return iVar1;
}
