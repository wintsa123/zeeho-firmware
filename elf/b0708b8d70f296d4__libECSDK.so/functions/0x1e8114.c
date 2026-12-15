// 功能：实现 d2i_DSAPrivateKey_fp：处理相关业务逻辑；操作全局量 LAB_000ddcc0，返回处理结果。
// 名称：d2i_DSAPrivateKey_fp
// 地址：0x1e8114
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSA * d2i_DSAPrivateKey_fp(FILE *fp,DSA **dsa)

{
  DSA *pDVar1;

  pDVar1 = (DSA *)(*(code *)&LAB_000ddcc0)(DSA_new,d2i_DSAPrivateKey,fp,dsa);
  return pDVar1;
}
