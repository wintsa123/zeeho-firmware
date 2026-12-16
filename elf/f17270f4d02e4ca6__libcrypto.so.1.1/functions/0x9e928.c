// 功能：实现 CMS_SignerInfo_set1_signer_cert：设置、写入或发送数据；调用 X509_up_ref、EVP_PKEY_free、X509_get_pubkey、X509_free，根据条件分支处理，读写参数对象字段。
// 名称：CMS_SignerInfo_set1_signer_cert
// 地址：0x9e928
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CMS_SignerInfo_set1_signer_cert(CMS_SignerInfo *si,X509 *signer)

{
  EVP_PKEY *pEVar1;

  if (signer != (X509 *)0x0) {
    X509_up_ref(signer);
    EVP_PKEY_free(*(EVP_PKEY **)(si + 0x20));
    pEVar1 = X509_get_pubkey(signer);
    *(EVP_PKEY **)(si + 0x20) = pEVar1;
  }
  X509_free(*(X509 **)(si + 0x1c));
  *(X509 **)(si + 0x1c) = signer;
  return;
}
