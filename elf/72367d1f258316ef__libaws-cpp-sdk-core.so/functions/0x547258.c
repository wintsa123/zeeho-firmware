// 功能：从私钥派生 EC 公钥：BN_bin2bn 载入私钥大数，EC_POINT_mul 计算公钥点并设置到 EC_KEY；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00547258
// 地址：0x547258
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00547258(int param_1)

{
  undefined4 uVar1;
  BIGNUM *n;
  EC_GROUP *group;
  EC_POINT *r;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x50);
  if (*(int *)(iVar2 + 0x40) == 0) {
    uVar1 = FUN_00546fbc(0x26);
  }
  else if (*(int *)(iVar2 + 0x1c) == 0) {
    n = BN_bin2bn(*(uchar **)(iVar2 + 0x40),*(int *)(iVar2 + 0x3c),(BIGNUM *)0x0);
    group = EC_KEY_get0_group(*(EC_KEY **)(iVar2 + 0x54));
    r = EC_POINT_new(group);
    EC_POINT_mul(group,r,n,(EC_POINT *)0x0,(BIGNUM *)0x0,(BN_CTX *)0x0);
    BN_free(n);
    EC_KEY_set_public_key(*(EC_KEY **)(iVar2 + 0x54),r);
    uVar1 = FUN_00547176(iVar2,group,r);
    EC_POINT_free(r);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
