// 功能：通过过程链接表转发对 asn1_do_adb 的调用。
// 名称：asn1_do_adb
// 地址：0xe4dfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_TEMPLATE * asn1_do_adb(ASN1_VALUE **pval,ASN1_TEMPLATE *tt,int nullerr)

{
  ASN1_TEMPLATE *pAVar1;

  pAVar1 = asn1_do_adb(pval,tt,nullerr);
  return pAVar1;
}
