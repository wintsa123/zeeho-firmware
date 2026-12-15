// 功能：实现 d2i_PKCS8_PRIV_KEY_INFO_fp：处理相关业务逻辑；操作全局量 LAB_000ddcc0，返回处理结果。
// 名称：d2i_PKCS8_PRIV_KEY_INFO_fp
// 地址：0x1e84c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO * d2i_PKCS8_PRIV_KEY_INFO_fp(FILE *fp,PKCS8_PRIV_KEY_INFO **p8inf)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = (PKCS8_PRIV_KEY_INFO *)
           (*(code *)&LAB_000ddcc0)(PKCS8_PRIV_KEY_INFO_new,d2i_PKCS8_PRIV_KEY_INFO,fp,p8inf);
  return pPVar1;
}
