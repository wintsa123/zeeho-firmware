// 功能：实现 ASN1_bn_print：输出日志或调试信息；调用 BN_is_negative、BIO_indent、BN_is_zero、BIO_printf、BN_num_bits，使用字符串 "%s 0 "，根据条件分支处理，返回处理结果。
// 名称：ASN1_bn_print
// 地址：0x71a70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_bn_print(BIO *bp,char *number,BIGNUM *num,uchar *buf,int off)

{
  uchar *puVar1;
  int iVar2;
  ulong *puVar3;
  uchar *puVar4;
  int iVar5;
  int iVar6;
  ulong param4;
  char *pcVar7;

  iVar6 = 1;
  if (num != (BIGNUM *)0x0) {
    iVar6 = BN_is_negative(num);
    if (iVar6 == 0) {
      pcVar7 = "";
      iVar5 = 0;
    }
    else {
      iVar5 = 0x2d;
      pcVar7 = "-";
    }
    iVar2 = BIO_indent(bp,off,0x80);
    iVar6 = 0;
    if (iVar2 != 0) {
      iVar6 = BN_is_zero(num);
      if (iVar6 != 0) {
        iVar6 = BIO_printf(bp,"%s 0\n",number);
        return (uint)(0 < iVar6);
      }
      iVar6 = BN_num_bits(num);
      if (iVar6 < 0x21) {
        puVar3 = (ulong *)FUN_0009003c();
        param4 = *puVar3;
        puVar3 = (ulong *)FUN_0009003c(num);
        iVar6 = BIO_printf(bp,"%s %s%lu (%s0x%lx)\n",number,pcVar7,param4,pcVar7,*puVar3);
        if (iVar6 < 1) {
          iVar6 = 0;
        }
        else {
          iVar6 = 1;
        }
      }
      else {
        iVar2 = BN_num_bits(num);
        iVar6 = iVar2 + 7;
        if (iVar2 + 7 < 0) {
          iVar6 = iVar2 + 0xe;
        }
        iVar2 = (iVar6 >> 3) + 1;
        puVar4 = CRYPTO_malloc(iVar2,"crypto/asn1/t_pkey.c",0x49);
        iVar6 = 0;
        if (puVar4 != (uchar *)0x0) {
          *puVar4 = '\0';
          if (iVar5 == 0x2d) {
            pcVar7 = " (Negative)";
          }
          else {
            pcVar7 = "";
          }
          iVar5 = BIO_printf(bp,"%s%s\n",number,pcVar7);
          if (0 < iVar5) {
            iVar6 = BN_bn2bin(num,puVar4 + 1);
            puVar1 = puVar4 + 1;
            if ((char)puVar4[1] < '\0') {
              iVar6 = iVar6 + 1;
              puVar1 = puVar4;
            }
            iVar5 = ASN1_buf_print(bp,puVar1,iVar6,off + 4);
            iVar6 = 0;
            if (iVar5 != 0) {
              iVar6 = 1;
            }
          }
        }
        CRYPTO_clear_free(puVar4,iVar2,"crypto/asn1/t_pkey.c",0x5b);
      }
    }
  }
  return iVar6;
}
