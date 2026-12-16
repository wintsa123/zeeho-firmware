// 功能：实现 ASN1_bn_print：输出日志或调试信息；调用 BIO_indent、BIO_printf、BN_num_bits、lu、BN_bn2bin，使用字符串 "%s 0 "，并访问全局量 LAB_00211d7c，根据条件分支处理。
// 名称：ASN1_bn_print
// 地址：0x211c3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_bn_print(BIO *bp,char *number,BIGNUM *num,uchar *buf,int off)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uchar *puVar5;
  byte *pbVar6;
  char *pcVar7;
  bool bVar8;

  if (num == (BIGNUM *)0x0) {
    return 1;
  }
  if (num->neg == 0) {
    pcVar7 = "";
  }
  else {
    pcVar7 = "-";
  }
  iVar2 = BIO_indent(bp,off,0x80);
  if (iVar2 != 0) {
    if (num->top == 0) {
      iVar2 = BIO_printf(bp,"%s 0\n",number);
      return (uint)(0 < iVar2);
    }
    iVar2 = BN_num_bits(num);
    if (iVar2 < 0x21) {
      iVar2 = BIO_printf(bp,"%s %s%lu (%s0x%lx)\n",number,pcVar7,*num->d,pcVar7,*num->d);
      return (uint)(0 < iVar2);
    }
    cVar1 = *pcVar7;
    *buf = '\0';
    if (cVar1 == '-') {
      pcVar7 = " (Negative)";
    }
    else {
      pcVar7 = "";
    }
    iVar2 = BIO_printf(bp,"%s%s",number,pcVar7);
    if (0 < iVar2) {
      uVar3 = BN_bn2bin(num,buf + 1);
      puVar5 = buf + 1;
      if ((char)buf[1] < '\0') {
        uVar3 = uVar3 + 1;
        puVar5 = buf;
      }
      if ((int)uVar3 < 1) {
LAB_00211d7c:
        iVar2 = BIO_write(bp,"\n",1);
        return (uint)(0 < iVar2);
      }
      pbVar6 = puVar5 + -1;
      uVar4 = 0;
      do {
        bVar8 = uVar4 == (uVar4 / 0xf) * 0xf;
        uVar4 = uVar4 + 1;
        if (bVar8) {
          iVar2 = BIO_puts(bp,"\n");
          if (iVar2 < 1) {
            return 0;
          }
          iVar2 = BIO_indent(bp,off + 4,0x80);
          if (iVar2 == 0) {
            return 0;
          }
        }
        pbVar6 = pbVar6 + 1;
        if (uVar4 == uVar3) {
          iVar2 = BIO_printf(bp,"%02x%s",(uint)*pbVar6,"");
          if (iVar2 < 1) {
            return 0;
          }
          goto LAB_00211d7c;
        }
        iVar2 = BIO_printf(bp,"%02x%s",(uint)*pbVar6,":");
      } while (0 < iVar2);
    }
  }
  return 0;
}
