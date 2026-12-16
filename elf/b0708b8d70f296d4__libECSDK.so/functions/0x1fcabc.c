// 功能：实现 BN_mod_lshift1_quick：处理相关业务逻辑；调用 BN_lshift1、BN_cmp、BN_sub，根据条件分支处理，返回处理结果。
// 名称：BN_mod_lshift1_quick
// 地址：0x1fcabc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_lshift1_quick(BIGNUM *r,BIGNUM *a,BIGNUM *m)

{
  int iVar1;

  iVar1 = BN_lshift1(r,a);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = BN_cmp(r,m);
  if (iVar1 < 0) {
    return 1;
  }
  iVar1 = BN_sub(r,r,m);
  return iVar1;
}
