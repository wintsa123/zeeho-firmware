// 功能：实现 ASN1_OCTET_STRING_set：设置、写入或发送数据；调用 strlen、CRYPTO_realloc、ERR_put_error、memcpy，使用字符串 "crypto/asn1/asn1_lib.c"，并访问全局量 LAB_0006d4c6，根据条件分支处理。
// 名称：ASN1_OCTET_STRING_set
// 地址：0x68ca0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_OCTET_STRING_set(ASN1_STRING *str,void *data,int len)

{
  uchar *__dest;
  uchar *addr;

  if (len < 0) {
    if (data == (void *)0x0) {
      return 0;
    }
    len = strlen(data);
  }
  if (len < str->length) {
    __dest = str->data;
    if (__dest != (uchar *)0x0) goto LAB_0006d4c6;
    addr = (uchar *)0x0;
  }
  else {
    addr = str->data;
  }
  __dest = CRYPTO_realloc(addr,len + 1,"crypto/asn1/asn1_lib.c",0x11c);
  str->data = __dest;
  if (__dest == (uchar *)0x0) {
    ERR_put_error(0xd,0xba,0x41,"crypto/asn1/asn1_lib.c",0x11e);
    str->data = addr;
    return 0;
  }
LAB_0006d4c6:
  str->length = len;
  if (data != (void *)0x0) {
    memcpy(__dest,data,len);
    str->data[len] = '\0';
  }
  return 1;
}
