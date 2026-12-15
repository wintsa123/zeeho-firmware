// 功能：通过过程链接表转发对 d2i_PKCS12_fp 的调用。
// 名称：d2i_PKCS12_fp
// 地址：0x184f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PKCS12 * d2i_PKCS12_fp(FILE *fp,PKCS12 **p12)

{
  PKCS12 *pPVar1;

  pPVar1 = d2i_PKCS12_fp(fp,p12);
  return pPVar1;
}
