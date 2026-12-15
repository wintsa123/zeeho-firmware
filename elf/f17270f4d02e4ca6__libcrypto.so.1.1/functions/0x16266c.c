// 功能：实现 X509_CRL_get0_by_cert：查询、读取或获取所需数据；调用 X509_get_serialNumber、X509_get_issuer_name，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：X509_CRL_get0_by_cert
// 地址：0x16266c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_get0_by_cert(X509_CRL *crl,X509_REVOKED **ret,X509 *x)

{
  ASN1_INTEGER *pAVar1;
  X509_NAME *pXVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(crl[1].sha1_hash + 4) + 0xc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
  pAVar1 = X509_get_serialNumber(x);
  pXVar2 = X509_get_issuer_name(x);
                    /* WARNING: Could not recover jumptable at 0x0016269e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar3 = (*UNRECOVERED_JUMPTABLE)(crl,ret,pAVar1,pXVar2);
  return iVar3;
}
