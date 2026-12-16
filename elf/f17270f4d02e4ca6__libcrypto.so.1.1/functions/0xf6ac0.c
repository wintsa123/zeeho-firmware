// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_mod_sub_quick、BN_mod_add_quick、BN_mod_lshift_quick、EC_POINT_copy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000f6ac0
// 地址：0xf6ac0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000f6ac0(int *param_1,int param_2,EC_POINT *param_3,EC_POINT *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  BIGNUM *b;
  BIGNUM *r;
  undefined4 uVar3;
  BIGNUM *r_00;
  BIGNUM *a;

  uVar2 = *(undefined4 *)(param_3 + 8);
  a = *(BIGNUM **)(param_2 + 0xc);
  r_00 = *(BIGNUM **)(param_2 + 0x10);
  b = *(BIGNUM **)(param_2 + 8);
  r = *(BIGNUM **)(param_3 + 0xc);
  uVar3 = *(undefined4 *)(param_3 + 0x10);
  iVar1 = (**(code **)(*param_1 + 0x88))
                    (param_1,*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 8),
                     *(undefined4 *)(param_4 + 0x10),param_5);
  if (((((((iVar1 == 0) ||
          (iVar1 = (**(code **)(*param_1 + 0x8c))
                             (param_1,r_00,*(undefined4 *)(param_4 + 0x10),param_5), iVar1 == 0)) ||
         (iVar1 = (**(code **)(*param_1 + 0x88))
                            (param_1,*(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_4 + 0x10)
                             ,r_00,param_5), iVar1 == 0)) ||
        ((iVar1 = (**(code **)(*param_1 + 0x8c))(param_1,a,*(undefined4 *)(param_4 + 8),param_5),
         iVar1 == 0 ||
         (iVar1 = (**(code **)(*param_1 + 0x8c))
                            (param_1,uVar2,*(undefined4 *)(param_4 + 0x10),param_5), iVar1 == 0))))
       || ((iVar1 = (**(code **)(*param_1 + 0x88))(param_1,b,uVar2,param_1[0x10],param_5),
           iVar1 == 0 ||
           ((iVar1 = BN_mod_sub_quick(r,a,b,(BIGNUM *)param_1[9]), iVar1 == 0 ||
            (iVar1 = BN_mod_add_quick(a,a,b,(BIGNUM *)param_1[9]), iVar1 == 0)))))) ||
      (iVar1 = (**(code **)(*param_1 + 0x8c))(param_1,r,r,param_5), iVar1 == 0)) ||
     (((((iVar1 = (**(code **)(*param_1 + 0x88))(param_1,uVar3,uVar2,param_1[0x11],param_5),
         iVar1 == 0 ||
         (iVar1 = (**(code **)(*param_1 + 0x88))
                            (param_1,r_00,*(undefined4 *)(param_4 + 8),
                             *(undefined4 *)(param_4 + 0x10),param_5), iVar1 == 0)) ||
        (iVar1 = (**(code **)(*param_1 + 0x88))(param_1,b,r_00,uVar3,param_5), iVar1 == 0)) ||
       (((iVar1 = BN_mod_lshift_quick(b,b,3,(BIGNUM *)param_1[9]), iVar1 == 0 ||
         (iVar1 = BN_mod_sub_quick(*(BIGNUM **)(param_2 + 8),r,b,(BIGNUM *)param_1[9]), iVar1 == 0))
        || ((iVar1 = (**(code **)(*param_1 + 0x88))(param_1,r_00,r_00,a,param_5), iVar1 == 0 ||
            ((iVar1 = (**(code **)(*param_1 + 0x88))(param_1,a,uVar2,uVar3,param_5), iVar1 == 0 ||
             (iVar1 = BN_mod_add_quick(r_00,r_00,a,(BIGNUM *)param_1[9]), iVar1 == 0)))))))) ||
      ((iVar1 = BN_mod_lshift_quick(*(BIGNUM **)(param_2 + 0x10),r_00,2,(BIGNUM *)param_1[9]),
       iVar1 == 0 || (iVar1 = EC_POINT_copy(param_3,param_4), iVar1 == 0)))))) {
    return 0;
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_4 + 0x14) = 0;
  return 1;
}
