// 功能：实现 OCSP_basic_add1_cert：设置、写入或发送数据；调用 OPENSSL_sk_new_null、OPENSSL_sk_push、X509_up_ref，根据条件分支处理，返回处理结果。
// 名称：OCSP_basic_add1_cert
// 地址：0x12417c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_basic_add1_cert(OCSP_BASICRESP *resp,X509 *cert)

{
  X509_ALGOR *pXVar1;
  int iVar2;

  pXVar1 = resp[2].signatureAlgorithm;
  if (pXVar1 == (X509_ALGOR *)0x0) {
    pXVar1 = (X509_ALGOR *)OPENSSL_sk_new_null();
    resp[2].signatureAlgorithm = pXVar1;
    if (pXVar1 == (X509_ALGOR *)0x0) {
      return 0;
    }
  }
  iVar2 = OPENSSL_sk_push(pXVar1,cert);
  if (iVar2 == 0) {
    return 0;
  }
  X509_up_ref(cert);
  return 1;
}
