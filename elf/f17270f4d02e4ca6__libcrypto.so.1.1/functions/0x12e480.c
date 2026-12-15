// 功能：实现 PKCS7_SIGNER_INFO_get0_algs：查询、读取或获取所需数据；根据条件分支处理。
// 名称：PKCS7_SIGNER_INFO_get0_algs
// 地址：0x12e480
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PKCS7_SIGNER_INFO_get0_algs
               (PKCS7_SIGNER_INFO *si,EVP_PKEY **pk,X509_ALGOR **pdig,X509_ALGOR **psig)

{
  if (pk != (EVP_PKEY **)0x0) {
    *pk = si->pkey;
    if (pdig != (X509_ALGOR **)0x0) {
      *pdig = si->digest_alg;
    }
    if (psig != (X509_ALGOR **)0x0) {
      *psig = si->digest_enc_alg;
    }
    return;
  }
  if (pdig != (X509_ALGOR **)0x0) {
    *pdig = si->digest_alg;
  }
  if (psig == (X509_ALGOR **)0x0) {
    return;
  }
  *psig = si->digest_enc_alg;
  return;
}
