// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_KEY_get0_private_key、EC_KEY_get0_group、EC_POINT_new、BN_CTX_new、BN_CTX_start，包含循环遍历，返回处理结果。
// 名称：FUN_00014d8c
// 地址：0x14d8c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014d8c(undefined4 param_1,EC_POINT *param_2,EC_KEY *param_3,undefined1 *param_4)

{
  BIGNUM *a;
  EC_GROUP *pEVar1;
  EC_POINT *r;
  BN_CTX *ctx;
  BIGNUM *b;
  BIGNUM *r_00;
  BIGNUM *order;
  BIGNUM *x;
  BIGNUM *y;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_120;
  undefined1 local_11f;
  undefined1 local_11e;
  undefined1 local_11d;
  undefined1 local_11c;
  undefined1 local_11b;
  undefined1 local_11a;
  undefined1 local_119;
  undefined1 local_118 [64];
  undefined1 auStack_d8 [63];
  undefined1 local_99 [117];

  a = EC_KEY_get0_private_key(param_3);
  puVar4 = local_99 + 1;
  pEVar1 = EC_KEY_get0_group(param_3);
  r = EC_POINT_new(pEVar1);
  ctx = BN_CTX_new();
  local_120 = param_4[7];
  local_11b = param_4[2];
  local_11c = param_4[3];
  local_119 = *param_4;
  local_11a = param_4[1];
  local_11d = param_4[4];
  local_11e = param_4[5];
  local_11f = param_4[6];
  BN_CTX_start(ctx);
  b = (BIGNUM *)getbnfrombuf(&local_120,8);
  r_00 = BN_CTX_get(ctx);
  order = BN_CTX_get(ctx);
  x = BN_CTX_get(ctx);
  y = BN_CTX_get(ctx);
  pEVar1 = EC_KEY_get0_group(param_3);
  EC_GROUP_get_order(pEVar1,order,ctx);
  BN_mod_mul(r_00,a,b,order,ctx);
  pEVar1 = EC_KEY_get0_group(param_3);
  EC_POINT_mul(pEVar1,r,(BIGNUM *)0x0,param_2,r_00,ctx);
  pEVar1 = EC_KEY_get0_group(param_3);
  EC_POINT_get_affine_coordinates_GFp(pEVar1,r,x,y,ctx);
  store_bignum(y,local_118,0x20);
  store_bignum(x,local_118 + 0x20,0x20);
  puVar3 = &local_119;
  puVar2 = puVar4;
  do {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + -1;
    *puVar2 = *puVar3;
  } while (puVar3 != local_118 + 0x3f);
  init_gost_hash_ctx(puVar4,GostR3411_94_CryptoProParamSet);
  start_hash(puVar4);
  hash_block(puVar4,auStack_d8,0x40);
  finish_hash(puVar4,param_1);
  done_gost_hash_ctx(puVar4);
  BN_free(b);
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  EC_POINT_free(r);
  return 0x20;
}
