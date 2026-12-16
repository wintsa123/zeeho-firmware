// 功能：实现 DSA_generate_key：处理相关业务逻辑；调用 BN_CTX_new、BN_new、BN_rand_range、BN_init、BN_mod_exp，操作全局量 LAB_00221330，根据条件分支处理，包含循环遍历。
// 名称：DSA_generate_key
// 地址：0x2212f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSA_generate_key(DSA *a)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *p;
  _func_1883 *p_Var2;
  BIGNUM *rnd;
  BIGNUM *r;
  BIGNUM local_2c;

  p_Var2 = a->meth->dsa_keygen;
  if (p_Var2 == (_func_1883 *)0x0) {
    ctx = BN_CTX_new();
    iVar1 = 0;
    if (ctx != (BN_CTX *)0x0) {
      rnd = a->priv_key;
      if ((rnd == (BIGNUM *)0x0) && (rnd = BN_new(), rnd == (BIGNUM *)0x0)) {
        iVar1 = 0;
      }
      else {
        do {
          iVar1 = BN_rand_range(rnd,a->q);
          if (iVar1 == 0) goto LAB_00221330;
        } while (rnd->top == 0);
        r = a->pub_key;
        if ((r == (BIGNUM *)0x0) && (r = BN_new(), r == (BIGNUM *)0x0)) {
LAB_00221330:
          iVar1 = 0;
        }
        else {
          if (a->flags << 0x1e < 0) {
            p = rnd;
          }
          else {
            p = &local_2c;
            BN_init(p);
            local_2c.d = rnd->d;
            local_2c.top = rnd->top;
            local_2c.dmax = rnd->dmax;
            local_2c.neg = rnd->neg;
            local_2c.flags = local_2c.flags & 1U | 6 | rnd->flags & 0xfffffffeU;
          }
          iVar1 = BN_mod_exp(r,a->g,p,a->p,ctx);
          if (iVar1 == 0) {
            iVar1 = 0;
            if (a->pub_key == (BIGNUM *)0x0) {
              BN_free(r);
            }
          }
          else {
            a->priv_key = rnd;
            iVar1 = 1;
            a->pub_key = r;
          }
        }
        if (a->priv_key == (BIGNUM *)0x0) {
          BN_free(rnd);
        }
      }
      BN_CTX_free(ctx);
    }
  }
  else {
    iVar1 = (*p_Var2)(a);
  }
  return iVar1;
}
