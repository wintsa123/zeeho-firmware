// 功能：通过过程链接表转发对 d2i_PKCS8_PRIV_KEY_INFO 的调用。
// 名称：d2i_PKCS8_PRIV_KEY_INFO
// 地址：0xe2ef0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO * d2i_PKCS8_PRIV_KEY_INFO(PKCS8_PRIV_KEY_INFO **a,uchar **in,long len)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = d2i_PKCS8_PRIV_KEY_INFO(a,in,len);
  return pPVar1;
}
