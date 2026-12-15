// 功能：实现 PKCS7_dup：处理相关业务逻辑；操作全局量 LAB_000e0af0，返回处理结果。
// 名称：PKCS7_dup
// 地址：0x1bb34c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS7 * PKCS7_dup(PKCS7 *p7)

{
  PKCS7 *pPVar1;

  pPVar1 = (PKCS7 *)(*(code *)&LAB_000e0af0)(PKCS7_it,p7);
  return pPVar1;
}
