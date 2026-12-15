// 功能：实现 NETSCAPE_SPKI_b64_decode：解析输入并执行相应处理流程；调用 strlen、CRYPTO_malloc、ERR_put_error、EVP_DecodeBlock、CRYPTO_free，使用字符串 "crypto/x509/x509spki.c"，根据条件分支处理，返回处理结果。
// 名称：NETSCAPE_SPKI_b64_decode
// 地址：0x161114
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

NETSCAPE_SPKI * NETSCAPE_SPKI_b64_decode(char *str,int len)

{
  uchar *t;
  int len_00;
  NETSCAPE_SPKI *pNVar1;
  uchar *local_1c [2];

  if (len < 1) {
    len = strlen(str);
  }
  t = CRYPTO_malloc(len + 1,"crypto/x509/x509spki.c",0x26);
  if (t == (uchar *)0x0) {
    ERR_put_error(0xb,0x81,0x41,"crypto/x509/x509spki.c",0x27);
    pNVar1 = (NETSCAPE_SPKI *)0x0;
  }
  else {
    len_00 = EVP_DecodeBlock(t,(uchar *)str,len);
    if (len_00 < 0) {
      ERR_put_error(0xb,0x81,0x76,"crypto/x509/x509spki.c",0x2c);
      CRYPTO_free(t);
      return (NETSCAPE_SPKI *)0x0;
    }
    local_1c[0] = t;
    pNVar1 = d2i_NETSCAPE_SPKI((NETSCAPE_SPKI **)0x0,local_1c,len_00);
    CRYPTO_free(t);
  }
  return pNVar1;
}
