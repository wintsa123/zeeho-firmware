// 功能：实现 BN_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、ERR_put_error，使用字符串 "bn_lib.c"，根据条件分支处理，返回处理结果。
// 名称：BN_new
// 地址：0x1c0ff0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
  BIGNUM *pBVar1;

  pBVar1 = CRYPTO_malloc(0x14,"bn_lib.c",0x122);
  if (pBVar1 == (BIGNUM *)0x0) {
    ERR_put_error(3,0x71,0x41,"bn_lib.c",0x123);
  }
  else {
    pBVar1->flags = 1;
    pBVar1->top = 0;
    pBVar1->dmax = 0;
    pBVar1->neg = 0;
    pBVar1->d = (ulong *)0x0;
  }
  return pBVar1;
}
