// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_indent、BN_num_bits、BIO_printf、ASN1_bn_print、BIO_puts，使用字符串 "%s: (%d bit) "，并访问全局量 LAB_000aaa82，根据条件分支处理。
// 名称：FUN_000aa900
// 地址：0xaa900
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000aa900(BIO *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  char *param3;
  int iVar3;
  BIGNUM *num;
  int off;
  BIGNUM *num_00;
  int iVar4;

  iVar3 = *(int *)(param_2 + 0x18);
  num = *(BIGNUM **)(iVar3 + 0x18);
  num_00 = *(BIGNUM **)(iVar3 + 0x14);
  if (num_00 == (BIGNUM *)0x0 || (*(int *)(iVar3 + 8) == 0 || num == (BIGNUM *)0x0)) {
    iVar3 = 0x43;
  }
  else {
    BIO_indent(param_1,param_3,0x80);
    iVar2 = BN_num_bits(*(BIGNUM **)(iVar3 + 8));
    iVar2 = BIO_printf(param_1,"%s: (%d bit)\n","DH Private-Key",iVar2);
    if (0 < iVar2) {
      off = param_3 + 4;
      iVar2 = ASN1_bn_print(param_1,"private-key:",num,(uchar *)0x0,off);
      if (((((iVar2 != 0) &&
            (iVar2 = ASN1_bn_print(param_1,"public-key:",num_00,(uchar *)0x0,off), iVar2 != 0)) &&
           (iVar2 = ASN1_bn_print(param_1,"prime:",*(BIGNUM **)(iVar3 + 8),(uchar *)0x0,off),
           iVar2 != 0)) &&
          (iVar2 = ASN1_bn_print(param_1,"generator:",*(BIGNUM **)(iVar3 + 0xc),(uchar *)0x0,off),
          iVar2 != 0)) &&
         (((*(BIGNUM **)(iVar3 + 0x24) == (BIGNUM *)0x0 ||
           (iVar2 = ASN1_bn_print(param_1,"subgroup order:",*(BIGNUM **)(iVar3 + 0x24),(uchar *)0x0,
                                  off), iVar2 != 0)) &&
          ((*(BIGNUM **)(iVar3 + 0x28) == (BIGNUM *)0x0 ||
           (iVar2 = ASN1_bn_print(param_1,"subgroup factor:",*(BIGNUM **)(iVar3 + 0x28),(uchar *)0x0
                                  ,off), iVar2 != 0)))))) {
        if (*(int *)(iVar3 + 0x2c) == 0) {
LAB_000aaa82:
          if ((*(BIGNUM **)(iVar3 + 0x34) == (BIGNUM *)0x0) ||
             (iVar2 = ASN1_bn_print(param_1,"counter:",*(BIGNUM **)(iVar3 + 0x34),(uchar *)0x0,off),
             iVar2 != 0)) {
            if (*(int *)(iVar3 + 0x10) == 0) {
              return 1;
            }
            BIO_indent(param_1,off,0x80);
            iVar3 = BIO_printf(param_1,"recommended-private-length: %d bits\n",
                               *(int *)(iVar3 + 0x10));
            if (0 < iVar3) {
              return 1;
            }
          }
        }
        else {
          BIO_indent(param_1,off,0x80);
          BIO_puts(param_1,"seed:");
          iVar2 = 0;
          do {
            iVar4 = *(int *)(iVar3 + 0x30);
            if (iVar4 <= iVar2) {
              iVar2 = BIO_write(param_1,"\n",1);
              if (iVar2 < 1) {
                return 0;
              }
              goto LAB_000aaa82;
            }
            if ((uint)(iVar2 * -0x11111111) < 0x11111112) {
              iVar4 = BIO_puts(param_1,"\n");
              if ((iVar4 < 1) || (iVar4 = BIO_indent(param_1,param_3 + 8,0x80), iVar4 == 0)) break;
              iVar4 = *(int *)(iVar3 + 0x30);
            }
            pbVar1 = (byte *)(*(int *)(iVar3 + 0x2c) + iVar2);
            iVar2 = iVar2 + 1;
            param3 = ":";
            if (iVar2 == iVar4) {
              param3 = "";
            }
            iVar4 = BIO_printf(param_1,"%02x%s",(uint)*pbVar1,param3);
          } while (0 < iVar4);
        }
      }
    }
    iVar3 = 7;
  }
  ERR_put_error(5,100,iVar3,"crypto/dh/dh_ameth.c",0x157);
  return 0;
}
