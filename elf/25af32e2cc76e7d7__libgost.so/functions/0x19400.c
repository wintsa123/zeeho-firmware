// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get0、EC_KEY_get0_public_key、EC_KEY_get0_group、EC_POINT_cmp，根据条件分支处理，返回处理结果。
// 名称：FUN_00019400
// 地址：0x19400
// 组件：libgost.so
// 反编译器：Ghidra 12.2

int FUN_00019400(EVP_PKEY *param_1,EVP_PKEY *param_2)

{
  EC_KEY *key;
  EC_KEY *key_00;
  EC_POINT *a;
  EC_POINT *b;
  EC_GROUP *group;
  uint uVar1;
  int iVar2;

  key = EVP_PKEY_get0(param_1);
  key_00 = EVP_PKEY_get0(param_2);
  if (key != (EC_KEY *)0x0 && key_00 != (EC_KEY *)0x0) {
    a = EC_KEY_get0_public_key(key);
    b = EC_KEY_get0_public_key(key_00);
    if (a != (EC_POINT *)0x0 && b != (EC_POINT *)0x0) {
      group = EC_KEY_get0_group(key);
      uVar1 = EC_POINT_cmp(group,a,b,(BN_CTX *)0x0);
      iVar2 = 1 - uVar1;
      if (1 < uVar1) {
        iVar2 = 0;
      }
      return iVar2;
    }
  }
  return 0;
}
