// 功能：实现 X509_INFO_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error，使用字符串 "crypto/asn1/x_info.c"，根据条件分支处理，返回处理结果。
// 名称：X509_INFO_new
// 地址：0x76628
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_INFO * X509_INFO_new(void)

{
  X509_INFO *pXVar1;

  pXVar1 = (X509_INFO *)CRYPTO_zalloc(0x28,"crypto/asn1/x_info.c",0x14);
  if (pXVar1 == (X509_INFO *)0x0) {
    ERR_put_error(0xd,0xaa,0x41,"crypto/asn1/x_info.c",0x16);
  }
  return pXVar1;
}
