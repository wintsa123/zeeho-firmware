// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_num_bits、BN_new、EC_POINT_get_affine_coordinates_GFp、FUN_000b13c6、BN_clear_free，操作全局量 LAB_000b183a，根据条件分支处理，返回处理结果。
// 名称：FUN_000b180c
// 地址：0xb180c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b180c(undefined4 *param_1,EC_POINT *param_2,int param_3,int param_4)

{
  int iVar1;
  BIGNUM *x;
  BIGNUM *y;
  BN_CTX *ctx;
  undefined4 uVar2;
  int iVar3;
  EC_POINT *pEVar4;

  pEVar4 = param_2;
  iVar1 = BN_num_bits((BIGNUM *)param_1[3]);
  iVar3 = iVar1 + 7;
  if (iVar3 < 0) {
    iVar3 = iVar1 + 0xe;
  }
  x = BN_new();
  iVar3 = iVar3 >> 3;
  y = BN_new();
  if ((x != (BIGNUM *)0x0) && (y != (BIGNUM *)0x0)) {
    ctx = (BN_CTX *)param_1[2];
    iVar1 = EC_POINT_get_affine_coordinates_GFp((EC_GROUP *)*param_1,param_2,x,y,ctx);
    if (iVar1 != 0) {
      if (param_3 != 0) {
        FUN_000b13c6(x,param_3,iVar3,iVar3,ctx,pEVar4);
      }
      uVar2 = 0;
      if (param_4 != 0) {
        FUN_000b13c6(y,param_4,iVar3,iVar3);
        uVar2 = 0;
      }
      goto LAB_000b183a;
    }
  }
  uVar2 = 0xffffffff;
LAB_000b183a:
  BN_clear_free(x);
  BN_clear_free(y);
  return uVar2;
}
