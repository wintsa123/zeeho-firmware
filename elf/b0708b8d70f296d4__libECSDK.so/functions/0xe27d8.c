// 功能：通过过程链接表转发对 PKCS7_add1_attrib_digest 的调用。
// 名称：PKCS7_add1_attrib_digest
// 地址：0xe27d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_add1_attrib_digest(PKCS7_SIGNER_INFO *si,uchar *md,int mdlen)

{
  int iVar1;

  iVar1 = PKCS7_add1_attrib_digest(si,md,mdlen);
  return iVar1;
}
