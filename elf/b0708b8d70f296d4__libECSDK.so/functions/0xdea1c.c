// 功能：通过过程链接表转发对 PKCS7_add_recipient_info 的调用。
// 名称：PKCS7_add_recipient_info
// 地址：0xdea1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_add_recipient_info(PKCS7 *p7,PKCS7_RECIP_INFO *ri)

{
  int iVar1;

  iVar1 = PKCS7_add_recipient_info(p7,ri);
  return iVar1;
}
