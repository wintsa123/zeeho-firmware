// 功能：实现 DSA_SIG_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc，使用字符串 "dsa_sign.c"，根据条件分支处理，返回处理结果。
// 名称：DSA_SIG_new
// 地址：0x1cc060
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_SIG * DSA_SIG_new(void)

{
  DSA_SIG *pDVar1;

  pDVar1 = CRYPTO_malloc(8,"dsa_sign.c",0x5d);
  if (pDVar1 != (DSA_SIG *)0x0) {
    pDVar1->r = (BIGNUM *)0x0;
    pDVar1->s = (BIGNUM *)0x0;
  }
  return pDVar1;
}
