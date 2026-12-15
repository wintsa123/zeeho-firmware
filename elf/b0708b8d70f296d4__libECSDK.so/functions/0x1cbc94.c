// 功能：实现 DSA_new：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_000e5a00，返回处理结果。
// 名称：DSA_new
// 地址：0x1cbc94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA * DSA_new(void)

{
  DSA *pDVar1;

  pDVar1 = (DSA *)(*(code *)&LAB_000e5a00)(0);
  return pDVar1;
}
