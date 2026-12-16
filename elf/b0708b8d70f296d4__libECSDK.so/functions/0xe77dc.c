// 功能：通过过程链接表转发对 X509_PURPOSE_get0 的调用。
// 名称：X509_PURPOSE_get0
// 地址：0xe77dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_PURPOSE * X509_PURPOSE_get0(int idx)

{
  X509_PURPOSE *pXVar1;

  pXVar1 = X509_PURPOSE_get0(idx);
  return pXVar1;
}
