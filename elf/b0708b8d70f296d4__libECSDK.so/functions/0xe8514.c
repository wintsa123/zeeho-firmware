// 功能：通过过程链接表转发对 X509_find_by_issuer_and_serial 的调用。
// 名称：X509_find_by_issuer_and_serial
// 地址：0xe8514
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509 * X509_find_by_issuer_and_serial(stack_st_X509 *sk,X509_NAME *name,ASN1_INTEGER *serial)

{
  X509 *pXVar1;

  pXVar1 = X509_find_by_issuer_and_serial(sk,name,serial);
  return pXVar1;
}
