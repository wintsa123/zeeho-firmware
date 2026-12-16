// 功能：实现 gost_sign_keygen：转换、编码或序列化数据；调用 BN_new、ERR_GOST_error、BN_rand_range、gost94_compute_public，使用字符串 "gost_sign.c"，根据条件分支处理，读写参数对象字段。
// 名称：gost_sign_keygen
// 地址：0x1f8bc
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 gost_sign_keygen(int param_1)

{
  BIGNUM *rnd;
  undefined4 uVar1;

  rnd = BN_new();
  *(BIGNUM **)(param_1 + 0x1c) = rnd;
  if (rnd == (BIGNUM *)0x0) {
    ERR_GOST_error(0x8e,0x41,"gost_sign.c",0x128);
    return 0;
  }
  BN_rand_range(rnd,*(BIGNUM **)(param_1 + 0x10));
  uVar1 = gost94_compute_public(param_1);
  return uVar1;
}
