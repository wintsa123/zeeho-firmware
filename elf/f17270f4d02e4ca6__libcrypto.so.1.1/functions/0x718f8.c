// 功能：实现 ASN1_BIT_STRING_name_print：输出日志或调试信息；调用 BIO_printf、ASN1_BIT_STRING_get_bit、BIO_puts，使用字符串 "%*s"，根据条件分支处理，包含循环遍历。
// 名称：ASN1_BIT_STRING_name_print
// 地址：0x718f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_BIT_STRING_name_print(BIO *out,ASN1_BIT_STRING *bs,BIT_STRING_BITNAME *tbl,int indent)

{
  bool bVar1;
  BIT_STRING_BITNAME *pBVar2;
  int iVar3;

  BIO_printf(out,"%*s",indent,"");
  if (tbl->lname != (char *)0x0) {
    bVar1 = true;
    do {
      iVar3 = ASN1_BIT_STRING_get_bit(bs,tbl->bitnum);
      if (iVar3 != 0) {
        if (!bVar1) {
          BIO_puts(out,", ");
        }
        BIO_puts(out,tbl->lname);
        bVar1 = false;
      }
      pBVar2 = tbl + 1;
      tbl = tbl + 1;
    } while (pBVar2->lname != (char *)0x0);
  }
  BIO_puts(out,"\n");
  return 1;
}
