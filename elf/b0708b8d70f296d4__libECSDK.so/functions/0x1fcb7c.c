// 功能：实现 BN_mod_lshift：处理相关业务逻辑；调用 BN_nnmod、BN_mod_lshift_quick、BN_dup、BN_free，根据条件分支处理，返回处理结果。
// 名称：BN_mod_lshift
// 地址：0x1fcb7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_lshift(BIGNUM *r,BIGNUM *a,int n,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *m_00;

  iVar1 = BN_nnmod(r,a,m,ctx);
  if (iVar1 != 0) {
    if (m->neg == 0) {
      iVar1 = BN_mod_lshift_quick(r,r,n,m);
      return iVar1;
    }
    m_00 = BN_dup(m);
    if (m_00 != (BIGNUM *)0x0) {
      m_00->neg = 0;
      iVar1 = BN_mod_lshift_quick(r,r,n,m_00);
      BN_free(m_00);
      return iVar1;
    }
  }
  return 0;
}
