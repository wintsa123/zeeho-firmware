// 功能：实现 BN_mod_lshift：处理相关业务逻辑；调用 BN_nnmod、BN_dup、BN_mod_lshift_quick、BN_free，根据条件分支处理，返回处理结果。
// 名称：BN_mod_lshift
// 地址：0x914f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_lshift(BIGNUM *r,BIGNUM *a,int n,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *a_00;

  iVar1 = BN_nnmod(r,a,m,ctx);
  if (iVar1 == 0) {
    return 0;
  }
  a_00 = (BIGNUM *)0x0;
  if (m->neg != 0) {
    m = BN_dup(m);
    if (m == (BIGNUM *)0x0) {
      return 0;
    }
    m->neg = 0;
    a_00 = m;
  }
  iVar1 = BN_mod_lshift_quick(r,r,n,m);
  BN_free(a_00);
  return iVar1;
}
