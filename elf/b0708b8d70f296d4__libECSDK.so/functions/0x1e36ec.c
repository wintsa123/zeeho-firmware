// 功能：实现 X509_issuer_and_serial_hash：处理相关业务逻辑；调用 EVP_MD_CTX_init、X509_NAME_oneline、EVP_md5、EVP_DigestInit_ex、strlen，操作全局量 LAB_001e371a，根据条件分支处理，返回处理结果。
// 名称：X509_issuer_and_serial_hash
// 地址：0x1e36ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong X509_issuer_and_serial_hash(X509 *a)

{
  char *__s;
  EVP_MD *type;
  int iVar1;
  size_t cnt;
  ASN1_INTEGER *pAVar2;
  ulong uVar3;
  ulong local_38 [4];
  EVP_MD_CTX EStack_28;

  EVP_MD_CTX_init(&EStack_28);
  __s = X509_NAME_oneline(a->cert_info->issuer,(char *)0x0,0);
  type = EVP_md5();
  iVar1 = EVP_DigestInit_ex(&EStack_28,type,(ENGINE *)0x0);
  if (iVar1 != 0) {
    cnt = strlen(__s);
    iVar1 = EVP_DigestUpdate(&EStack_28,__s,cnt);
    if (iVar1 != 0) {
      CRYPTO_free(__s);
      pAVar2 = a->cert_info->serialNumber;
      iVar1 = EVP_DigestUpdate(&EStack_28,pAVar2->data,pAVar2->length);
      if ((iVar1 != 0) &&
         (iVar1 = EVP_DigestFinal_ex(&EStack_28,(uchar *)local_38,(uint *)0x0), iVar1 != 0)) {
        uVar3 = local_38[0];
        goto LAB_001e371a;
      }
    }
  }
  uVar3 = 0;
LAB_001e371a:
  EVP_MD_CTX_cleanup(&EStack_28);
  return uVar3;
}
