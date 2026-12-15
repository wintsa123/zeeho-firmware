// 功能：实现 BN_is_prime：检查条件或比较数据并返回判断结果；调用 BN_GENCB_set_old、BN_is_prime_ex，返回处理结果。
// 名称：BN_is_prime
// 地址：0x8c120
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_is_prime(BIGNUM *p,int nchecks,callback *callback,BN_CTX *ctx,void *cb_arg)

{
  int iVar1;
  BN_GENCB BStack_24;

  BN_GENCB_set_old(&BStack_24,callback,cb_arg);
  iVar1 = BN_is_prime_ex(p,nchecks,ctx,&BStack_24);
  return iVar1;
}
