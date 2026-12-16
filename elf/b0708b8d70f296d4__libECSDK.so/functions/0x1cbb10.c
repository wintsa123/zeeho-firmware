// 功能：实现 RSAPublicKey_dup：处理相关业务逻辑；操作全局量 LAB_000e0af0，返回处理结果。
// 名称：RSAPublicKey_dup
// 地址：0x1cbb10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA * RSAPublicKey_dup(RSA *rsa)

{
  RSA *pRVar1;

  pRVar1 = (RSA *)(*(code *)&LAB_000e0af0)(RSAPublicKey_it,rsa);
  return pRVar1;
}
