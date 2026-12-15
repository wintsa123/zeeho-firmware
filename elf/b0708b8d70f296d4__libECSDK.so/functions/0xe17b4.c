// 功能：通过过程链接表转发对 PKCS7_SIGNER_INFO_sign 的调用。
// 名称：PKCS7_SIGNER_INFO_sign
// 地址：0xe17b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_SIGNER_INFO_sign(PKCS7_SIGNER_INFO *si)

{
  int iVar1;

  iVar1 = PKCS7_SIGNER_INFO_sign(si);
  return iVar1;
}
