// 功能：实现 EC_KEY_print：输出日志或调试信息；调用 EC_KEY_get0_private_key、EC_KEY_get0_group、ERR_put_error、EC_KEY_get0_public_key、EC_KEY_priv2buf，使用字符串 "crypto/ec/ec_ameth.c"，并访问全局量 LAB_000c67a0，根据条件分支处理。
// 名称：EC_KEY_print
// 地址：0xc6750
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_KEY_print(BIO *bp,EC_KEY *key,int off)

{
  BIGNUM *pBVar1;
  EC_GROUP *x;
  EC_POINT *pEVar2;
  point_conversion_form_t pVar3;
  int iVar4;
  int iVar5;
  char *param2;
  undefined4 local_28;
  void *local_24 [2];

  pBVar1 = EC_KEY_get0_private_key(key);
  local_28 = 0;
  local_24[0] = (void *)0x0;
  if ((key == (EC_KEY *)0x0) || (x = EC_KEY_get0_group(key), x == (EC_GROUP *)0x0)) {
    ERR_put_error(0x10,0xdd,0x43,"crypto/ec/ec_ameth.c",0x15f);
    return 0;
  }
  pEVar2 = EC_KEY_get0_public_key(key);
  if (pEVar2 == (EC_POINT *)0x0) {
    iVar4 = 0;
    iVar5 = 0;
    if (pBVar1 == (BIGNUM *)0x0) goto LAB_000c67a0;
LAB_000c6842:
    pBVar1 = EC_KEY_get0_private_key(key);
    if (pBVar1 == (BIGNUM *)0x0) {
      param2 = "Private-Key";
      pBVar1 = (BIGNUM *)0x0;
    }
    else {
      pBVar1 = (BIGNUM *)EC_KEY_priv2buf(key,&local_28);
      if (pBVar1 == (BIGNUM *)0x0) goto LAB_000c687c;
      param2 = "Private-Key";
    }
LAB_000c67a4:
    iVar5 = BIO_indent(bp,off,0x80);
    if (iVar5 != 0) {
      iVar5 = EC_GROUP_order_bits(x);
      iVar5 = BIO_printf(bp,"%s: (%d bit)\n",param2,iVar5);
      if (((0 < iVar5) &&
          ((pBVar1 == (BIGNUM *)0x0 ||
           ((iVar5 = BIO_printf(bp,"%*spriv:\n",off,""), 0 < iVar5 &&
            (iVar5 = ASN1_buf_print(bp,local_28,pBVar1,off + 4), iVar5 != 0)))))) &&
         ((iVar4 == 0 ||
          ((iVar5 = BIO_printf(bp,"%*spub:\n",off,""), 0 < iVar5 &&
           (iVar4 = ASN1_buf_print(bp,local_24[0],iVar4,off + 4), iVar4 != 0)))))) {
        iVar5 = 1;
        iVar4 = ECPKParameters_print(bp,x,off);
        if (iVar4 != 0) goto LAB_000c6816;
      }
    }
  }
  else {
    pVar3 = EC_KEY_get_conv_form(key);
    iVar4 = EC_KEY_key2buf(key,pVar3,local_24,0);
    if (iVar4 != 0) {
      iVar5 = iVar4;
      if (pBVar1 != (BIGNUM *)0x0) goto LAB_000c6842;
LAB_000c67a0:
      param2 = "Public-Key";
      iVar4 = iVar5;
      goto LAB_000c67a4;
    }
LAB_000c687c:
    pBVar1 = (BIGNUM *)0x0;
  }
  iVar5 = 0;
  ERR_put_error(0x10,0xdd,0x10,"crypto/ec/ec_ameth.c",399);
LAB_000c6816:
  CRYPTO_clear_free(local_28,pBVar1,"crypto/ec/ec_ameth.c",400);
  CRYPTO_free(local_24[0]);
  return iVar5;
}
