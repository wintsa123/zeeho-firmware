// 功能：通过过程链接表转发对 PKCS7_set_content 的调用。
// 名称：PKCS7_set_content
// 地址：0xddf1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_set_content(PKCS7 *p7,PKCS7 *p7_data)

{
  int iVar1;

  iVar1 = PKCS7_set_content(p7,p7_data);
  return iVar1;
}
