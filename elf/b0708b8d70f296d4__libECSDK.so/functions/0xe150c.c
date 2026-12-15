// 功能：通过过程链接表转发对 X509_get0_pubkey_bitstr 的调用。
// 名称：X509_get0_pubkey_bitstr
// 地址：0xe150c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_BIT_STRING * X509_get0_pubkey_bitstr(X509 *x)

{
  ASN1_BIT_STRING *pAVar1;

  pAVar1 = X509_get0_pubkey_bitstr(x);
  return pAVar1;
}
