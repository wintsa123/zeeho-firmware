// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、ASN1_INTEGER_cmp、ASN1_INTEGER_free、BN_free，使用字符串 "crypto/x509v3/v3_asid.c"，并访问全局量 LAB_00168d68，根据条件分支处理。
// 名称：FUN_00168cbc
// 地址：0x168cbc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00168cbc(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  BIGNUM *pBVar4;
  bool bVar5;
  ASN1_INTEGER *y;
  int iVar6;
  BIGNUM *bn;
  ASN1_INTEGER *ai;
  ASN1_INTEGER *x;
  ASN1_INTEGER *y_00;
  ASN1_INTEGER *y_01;

  iVar6 = 0;
  bn = (BIGNUM *)0x0;
  ai = (ASN1_INTEGER *)0x0;
  do {
    iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 4));
    if (iVar1 + -1 <= iVar6) {
      iVar6 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 4));
      piVar2 = (int *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 4),iVar6 + -1);
      if ((piVar2 == (int *)0x0) || (*piVar2 != 1)) {
        bVar5 = true;
      }
      else {
        iVar6 = ASN1_INTEGER_cmp(*(ASN1_INTEGER **)piVar2[1],
                                 (ASN1_INTEGER *)((undefined4 *)piVar2[1])[1]);
        bVar5 = iVar6 < 1;
      }
      goto LAB_00168d68;
    }
    piVar2 = (int *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 4),iVar6);
    iVar6 = iVar6 + 1;
    piVar3 = (int *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 4),iVar6);
    bVar5 = false;
    if (piVar2 == (int *)0x0) goto LAB_00168d68;
    if (*piVar2 == 0) {
      x = (ASN1_INTEGER *)piVar2[1];
      y_00 = x;
    }
    else {
      if (*piVar2 != 1) {
LAB_00168d66:
        bVar5 = false;
LAB_00168d68:
        ASN1_INTEGER_free(ai);
        BN_free(bn);
        return bVar5;
      }
      x = *(ASN1_INTEGER **)piVar2[1];
      y_00 = (ASN1_INTEGER *)((undefined4 *)piVar2[1])[1];
    }
    if (piVar3 == (int *)0x0) goto LAB_00168d66;
    if (*piVar3 == 0) {
      y = (ASN1_INTEGER *)piVar3[1];
      y_01 = y;
    }
    else {
      if (*piVar3 != 1) goto LAB_00168d66;
      y = *(ASN1_INTEGER **)piVar3[1];
      y_01 = (ASN1_INTEGER *)((undefined4 *)piVar3[1])[1];
    }
    iVar1 = ASN1_INTEGER_cmp(x,y);
    if (((-1 < iVar1) || (iVar1 = ASN1_INTEGER_cmp(x,y_00), 0 < iVar1)) ||
       (iVar1 = ASN1_INTEGER_cmp(y,y_01), 0 < iVar1)) goto LAB_00168d66;
    if (((bn == (BIGNUM *)0x0) && (bn = BN_new(), bn == (BIGNUM *)0x0)) ||
       ((pBVar4 = ASN1_INTEGER_to_BN(y_00,bn), pBVar4 == (BIGNUM *)0x0 ||
        ((iVar1 = BN_add_word(bn,1), iVar1 == 0 ||
         (ai = BN_to_ASN1_INTEGER(bn,ai), ai == (ASN1_INTEGER *)0x0)))))) {
      bVar5 = false;
      ERR_put_error(0x22,0xa2,0x41,"crypto/x509v3/v3_asid.c",0x130);
      goto LAB_00168d68;
    }
    iVar1 = ASN1_INTEGER_cmp(ai,y);
    if (-1 < iVar1) goto LAB_00168d66;
  } while( true );
}
