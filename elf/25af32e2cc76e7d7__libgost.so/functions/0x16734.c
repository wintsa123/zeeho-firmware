// 功能：实现 gost2001_keygen：处理相关业务逻辑；调用 BN_new、EC_KEY_get0_group、EC_GROUP_get_order、BN_rand_range、EC_KEY_set_private_key，使用字符串 "gost2001.c"，并访问全局量 LAB_00016798，根据条件分支处理。
// 名称：gost2001_keygen
// 地址：0x16734
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 gost2001_keygen(EC_KEY *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  BIGNUM *order;
  BIGNUM *rnd;
  EC_GROUP *group;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  order = BN_new();
  rnd = BN_new();
  if (order == (BIGNUM *)0x0 || rnd == (BIGNUM *)0x0) {
    uVar2 = 0x41;
    uVar3 = 0x1b8;
  }
  else {
    group = EC_KEY_get0_group(param_1);
    if ((group == (EC_GROUP *)0x0) ||
       (iVar1 = EC_GROUP_get_order(group,order,(BN_CTX *)0x0), iVar1 == 0)) {
      uVar2 = 0x44;
      uVar3 = 0x1c0;
    }
    else {
      do {
        iVar1 = BN_rand_range(rnd,order);
        if (iVar1 == 0) {
          uVar2 = 0x7d;
          uVar3 = 0x1c9;
          goto LAB_00016798;
        }
      } while (rnd->top == 0);
      iVar1 = EC_KEY_set_private_key(param_1,rnd);
      if (iVar1 != 0) {
        BN_free(rnd);
        BN_free(order);
        uVar2 = gost2001_compute_public(param_1);
        return uVar2;
      }
      uVar2 = 0x44;
      uVar3 = 0x1d2;
    }
  }
LAB_00016798:
  ERR_GOST_error(0x6b,uVar2,"gost2001.c",uVar3,param_4);
  BN_free(rnd);
  BN_free(order);
  return 0;
}
