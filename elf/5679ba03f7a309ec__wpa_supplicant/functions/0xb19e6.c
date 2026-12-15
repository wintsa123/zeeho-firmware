// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_new、EC_POINT_get_affine_coordinates_GFp、BN_bn2hex、FUN_000204c8、s，使用字符串 "%s (%s,%s)"，根据条件分支处理。
// 名称：FUN_000b19e6
// 地址：0xb19e6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b19e6(undefined4 *param_1,EC_POINT *param_2,undefined4 param_3)

{
  BIGNUM *x;
  BIGNUM *y;
  int iVar1;
  char *ptr;
  char *ptr_00;

  x = BN_new();
  y = BN_new();
  if (((x == (BIGNUM *)0x0) || (y == (BIGNUM *)0x0)) ||
     (iVar1 = EC_POINT_get_affine_coordinates_GFp
                        ((EC_GROUP *)*param_1,param_2,x,y,(BN_CTX *)param_1[2]), iVar1 != 1)) {
    ptr = (char *)0x0;
    ptr_00 = (char *)0x0;
  }
  else {
    ptr_00 = BN_bn2hex(x);
    ptr = BN_bn2hex(y);
    if ((ptr_00 != (char *)0x0) && (ptr != (char *)0x0)) {
      FUN_000204c8(2,"%s (%s,%s)",param_3,ptr_00,ptr);
    }
  }
  CRYPTO_free(ptr_00);
  CRYPTO_free(ptr);
  BN_free(x);
  BN_free(y);
  return;
}
