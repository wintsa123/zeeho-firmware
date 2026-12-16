// 功能：通过过程链接表转发对 PKCS8_PRIV_KEY_INFO_new 的调用。
// 名称：PKCS8_PRIV_KEY_INFO_new
// 地址：0xe0c78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PKCS8_PRIV_KEY_INFO * PKCS8_PRIV_KEY_INFO_new(void)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = PKCS8_PRIV_KEY_INFO_new();
  return pPVar1;
}
