// 功能：实现 PKCS7_add1_attrib_digest：设置、写入或发送数据；调用 ASN1_OCTET_STRING_new、ASN1_STRING_set、PKCS7_add_signed_attribute、ASN1_OCTET_STRING_free，根据条件分支处理，返回处理结果。
// 名称：PKCS7_add1_attrib_digest
// 地址：0x12c61c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_add1_attrib_digest(PKCS7_SIGNER_INFO *si,uchar *md,int mdlen)

{
  ASN1_OCTET_STRING *str;
  int iVar1;

  str = ASN1_OCTET_STRING_new();
  iVar1 = 0;
  if (str != (ASN1_OCTET_STRING *)0x0) {
    iVar1 = ASN1_STRING_set(str,md,mdlen);
    if ((iVar1 == 0) || (iVar1 = PKCS7_add_signed_attribute(si,0x33,4,str), iVar1 == 0)) {
      ASN1_OCTET_STRING_free(str);
      return 0;
    }
    iVar1 = 1;
  }
  return iVar1;
}
