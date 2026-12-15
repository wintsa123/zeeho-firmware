// 功能：通过过程链接表转发对 PKCS7_set_type 的调用。
// 名称：PKCS7_set_type
// 地址：0xde10c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_set_type(PKCS7 *p7,int type)

{
  int iVar1;

  iVar1 = PKCS7_set_type(p7,type);
  return iVar1;
}
