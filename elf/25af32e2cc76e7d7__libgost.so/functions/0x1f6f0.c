// 功能：实现 gost94_compute_public：处理相关业务逻辑；调用 ERR_GOST_error、BN_CTX_new、BN_new、BN_CTX_free、BN_mod_exp，使用字符串 "gost_sign.c"，根据条件分支处理，读写参数对象字段。
// 名称：gost94_compute_public
// 地址：0x1f6f0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 gost94_compute_public(int param_1)

{
  BN_CTX *c;
  BIGNUM *r;
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x14) == 0) {
    ERR_GOST_error(0x6e,0x71,"gost_sign.c",0xe9);
    return 0;
  }
  c = BN_CTX_new();
  if (c == (BN_CTX *)0x0) {
    ERR_GOST_error(0x6e,0x41,"gost_sign.c",0xee);
    uVar1 = 0;
  }
  else {
    r = BN_new();
    *(BIGNUM **)(param_1 + 0x18) = r;
    if (r == (BIGNUM *)0x0) {
      ERR_GOST_error(0x6e,0x41,"gost_sign.c",0xf4);
      BN_CTX_free(c);
      uVar1 = 0;
    }
    else {
      BN_mod_exp(r,*(BIGNUM **)(param_1 + 0x14),*(BIGNUM **)(param_1 + 0x1c),
                 *(BIGNUM **)(param_1 + 0xc),c);
      BN_CTX_free(c);
      uVar1 = 1;
    }
  }
  return uVar1;
}
