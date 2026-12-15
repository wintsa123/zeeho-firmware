// 功能：实现 X509V3_EXT_val_prn：处理相关业务逻辑；调用 OPENSSL_sk_num、BIO_printf、BIO_puts、OPENSSL_sk_value，使用字符串 "%*s"，根据条件分支处理，包含循环遍历。
// 名称：X509V3_EXT_val_prn
// 地址：0x16e1d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509V3_EXT_val_prn(BIO *out,stack_st_CONF_VALUE *val,int indent,int ml)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  if (val == (stack_st_CONF_VALUE *)0x0) {
    return;
  }
  if ((ml == 0) || (iVar1 = OPENSSL_sk_num(val), iVar1 == 0)) {
    BIO_printf(out,"%*s",indent,"");
    iVar1 = OPENSSL_sk_num(val);
    if (iVar1 == 0) {
      BIO_puts(out,"<EMPTY>\n");
    }
    if (ml == 0) {
      for (iVar1 = 0; iVar2 = OPENSSL_sk_num(val), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        if (iVar1 != 0) {
          BIO_printf(out,", ");
        }
        iVar2 = OPENSSL_sk_value(val,iVar1);
        pcVar3 = *(char **)(iVar2 + 4);
        if (pcVar3 == (char *)0x0) {
          BIO_puts(out,*(char **)(iVar2 + 8));
        }
        else if (*(char **)(iVar2 + 8) == (char *)0x0) {
          BIO_puts(out,pcVar3);
        }
        else {
          BIO_printf(out,"%s:%s",pcVar3,*(char **)(iVar2 + 8));
        }
      }
      return;
    }
  }
  for (iVar1 = 0; iVar2 = OPENSSL_sk_num(val), iVar1 < iVar2; iVar1 = iVar1 + 1) {
    BIO_printf(out,"%*s",indent,"");
    iVar2 = OPENSSL_sk_value(val,iVar1);
    pcVar3 = *(char **)(iVar2 + 4);
    if (pcVar3 == (char *)0x0) {
      BIO_puts(out,*(char **)(iVar2 + 8));
    }
    else if (*(char **)(iVar2 + 8) == (char *)0x0) {
      BIO_puts(out,pcVar3);
    }
    else {
      BIO_printf(out,"%s:%s",pcVar3,*(char **)(iVar2 + 8));
    }
    BIO_puts(out,"\n");
  }
  return;
}
