// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_indent、BIO_printf、gost_get0_priv_key、BN_print、EVP_PKEY_get0，使用字符串 "Private key:"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001aad0
// 地址：0x1aad0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001aad0(BIO *param_1,EVP_PKEY *param_2,int param_3)

{
  int iVar1;
  BIGNUM *pBVar2;
  void *pvVar3;
  char *param2;

  iVar1 = BIO_indent(param_1,param_3,0x80);
  if (iVar1 == 0) {
    return 0;
  }
  BIO_printf(param_1,"Private key: ");
  pBVar2 = (BIGNUM *)gost_get0_priv_key(param_2);
  if (pBVar2 == (BIGNUM *)0x0) {
    BIO_printf(param_1,"<undefined>");
  }
  else {
    BN_print(param_1,pBVar2);
  }
  BIO_printf(param_1,"\n");
  pvVar3 = EVP_PKEY_get0(param_2);
  pBVar2 = *(BIGNUM **)((int)pvVar3 + 0x18);
  BIO_indent(param_1,param_3,0x80);
  BIO_printf(param_1,"Public key: ");
  BN_print(param_1,pBVar2);
  BIO_printf(param_1,"\n");
  EVP_PKEY_get0(param_2);
  iVar1 = gost94_nid_by_params();
  BIO_indent(param_1,param_3,0x80);
  param2 = OBJ_nid2ln(iVar1);
  BIO_printf(param_1,"Parameter set: %s\n",param2);
  return 1;
}
