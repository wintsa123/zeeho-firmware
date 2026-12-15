// 功能：实现 OCSP_RESPID_set_by_key：设置、写入或发送数据；调用 EVP_sha1、X509_pubkey_digest、ASN1_OCTET_STRING_new、ASN1_OCTET_STRING_set、ASN1_OCTET_STRING_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：OCSP_RESPID_set_by_key
// 地址：0x1241c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OCSP_RESPID_set_by_key(undefined4 *param_1,X509 *param_2)

{
  EVP_MD *type;
  int iVar1;
  ASN1_OCTET_STRING *str;
  uchar auStack_2c [24];

  type = EVP_sha1();
  iVar1 = X509_pubkey_digest(param_2,type,auStack_2c,(uint *)0x0);
  if ((iVar1 != 0) && (str = ASN1_OCTET_STRING_new(), str != (ASN1_OCTET_STRING *)0x0)) {
    iVar1 = ASN1_OCTET_STRING_set(str,auStack_2c,0x14);
    if (iVar1 != 0) {
      param_1[1] = str;
      *param_1 = 1;
      return 1;
    }
    ASN1_OCTET_STRING_free(str);
  }
  return 0;
}
