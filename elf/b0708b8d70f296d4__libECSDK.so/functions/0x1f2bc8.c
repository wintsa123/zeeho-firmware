// 功能：实现 PKCS12_x5092certbag：处理相关业务逻辑；操作全局量 LAB_000e01d8，返回处理结果。
// 名称：PKCS12_x5092certbag
// 地址：0x1f2bc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS12_SAFEBAG * PKCS12_x5092certbag(X509 *x509)

{
  PKCS12_SAFEBAG *pPVar1;

  pPVar1 = (PKCS12_SAFEBAG *)(*(code *)&LAB_000e01d8)(x509,X509_it,0x9e,0x98);
  return pPVar1;
}
