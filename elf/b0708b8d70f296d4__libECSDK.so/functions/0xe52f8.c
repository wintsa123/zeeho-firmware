// 功能：通过过程链接表转发对 DSA_dup_DH 的调用。
// 名称：DSA_dup_DH
// 地址：0xe52f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DH * DSA_dup_DH(DSA *r)

{
  DH *pDVar1;

  pDVar1 = DSA_dup_DH(r);
  return pDVar1;
}
