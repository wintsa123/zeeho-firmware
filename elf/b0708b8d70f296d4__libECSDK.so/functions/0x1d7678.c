// 功能：实现 X509_ALGOR_dup：处理相关业务逻辑；操作全局量 LAB_000e0af0，返回处理结果。
// 名称：X509_ALGOR_dup
// 地址：0x1d7678
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ALGOR * X509_ALGOR_dup(X509_ALGOR *xn)

{
  X509_ALGOR *pXVar1;

  pXVar1 = (X509_ALGOR *)(*(code *)&LAB_000e0af0)(X509_ALGOR_it,xn);
  return pXVar1;
}
