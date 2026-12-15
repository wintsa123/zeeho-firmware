// 功能：实现 TS_ASN1_INTEGER_print_bio：输出日志或调试信息；调用 ASN1_INTEGER_to_BN、BN_bn2hex、BIO_write、strlen、CRYPTO_free，使用字符串 "0x"，根据条件分支处理，返回处理结果。
// 名称：TS_ASN1_INTEGER_print_bio
// 地址：0x1520d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_ASN1_INTEGER_print_bio(BIO *param_1,ASN1_INTEGER *param_2)

{
  BIGNUM *a;
  char *__s;
  int iVar1;
  size_t len;
  undefined4 uVar2;

  a = ASN1_INTEGER_to_BN(param_2,(BIGNUM *)0x0);
  if (a == (BIGNUM *)0x0) {
    return 0xffffffff;
  }
  __s = BN_bn2hex(a);
  if (__s == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar1 = BIO_write(param_1,"0x",2);
    if (iVar1 < 1) {
      uVar2 = 0;
    }
    else {
      len = strlen(__s);
      iVar1 = BIO_write(param_1,__s,len);
      if (iVar1 < 1) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    CRYPTO_free(__s);
  }
  BN_free(a);
  return uVar2;
}
