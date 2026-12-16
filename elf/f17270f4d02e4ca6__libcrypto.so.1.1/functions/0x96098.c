// 功能：实现 BN_sqr：处理相关业务逻辑；调用 FUN_00095f74、FUN_00090da4，返回处理结果。
// 名称：BN_sqr
// 地址：0x96098
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_sqr(BIGNUM *r,BIGNUM *a,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = FUN_00095f74();
  FUN_00090da4(r);
  return iVar1;
}
