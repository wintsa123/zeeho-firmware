// 功能：实现 PKCS7_add_recipient：设置、写入或发送数据；调用 PKCS7_RECIP_INFO_new、PKCS7_RECIP_INFO_set、PKCS7_add_recipient_info、PKCS7_RECIP_INFO_free，根据条件分支处理，返回处理结果。
// 名称：PKCS7_add_recipient
// 地址：0x12e5bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7_RECIP_INFO * PKCS7_add_recipient(PKCS7 *p7,X509 *x509)

{
  PKCS7_RECIP_INFO *p7i;
  int iVar1;

  p7i = PKCS7_RECIP_INFO_new();
  if (((p7i == (PKCS7_RECIP_INFO *)0x0) || (iVar1 = PKCS7_RECIP_INFO_set(p7i,x509), iVar1 == 0)) ||
     (iVar1 = PKCS7_add_recipient_info(p7,p7i), iVar1 == 0)) {
    PKCS7_RECIP_INFO_free(p7i);
    return (PKCS7_RECIP_INFO *)0x0;
  }
  return p7i;
}
