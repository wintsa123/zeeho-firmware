// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_CTX_start、BN_CTX_get、BN_mod_add_quick、BN_mod_lshift_quick、BN_mod_lshift1_quick，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000f6c7c
// 地址：0xf6c7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000f6c7c(int *param_1,int param_2,int param_3,int param_4,BN_CTX *param_5)

{
  BIGNUM *r;
  BIGNUM *a;
  BIGNUM *b;
  BIGNUM *a_00;
  BIGNUM *b_00;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *r_02;
  int iVar1;
  bool bVar2;

  BN_CTX_start(param_5);
  r = BN_CTX_get(param_5);
  a = BN_CTX_get(param_5);
  b = BN_CTX_get(param_5);
  a_00 = BN_CTX_get(param_5);
  b_00 = BN_CTX_get(param_5);
  r_00 = BN_CTX_get(param_5);
  r_01 = BN_CTX_get(param_5);
  r_02 = BN_CTX_get(param_5);
  if ((((((((r_02 == (BIGNUM *)0x0) ||
           (iVar1 = (**(code **)(*param_1 + 0x88))
                              (param_1,r,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_3 + 8),
                               param_5), iVar1 == 0)) ||
          (iVar1 = (**(code **)(*param_1 + 0x88))
                             (param_1,a,*(undefined4 *)(param_2 + 0x10),
                              *(undefined4 *)(param_3 + 0x10),param_5), iVar1 == 0)) ||
         ((iVar1 = (**(code **)(*param_1 + 0x88))
                             (param_1,b,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_3 + 0x10)
                              ,param_5), iVar1 == 0 ||
          (iVar1 = (**(code **)(*param_1 + 0x88))
                             (param_1,a_00,*(undefined4 *)(param_2 + 0x10),
                              *(undefined4 *)(param_3 + 8),param_5), iVar1 == 0)))) ||
        ((iVar1 = (**(code **)(*param_1 + 0x88))(param_1,b_00,param_1[0x10],a,param_5), iVar1 == 0
         || ((iVar1 = BN_mod_add_quick(r,r,b_00,(BIGNUM *)param_1[9]), iVar1 == 0 ||
             (iVar1 = BN_mod_add_quick(b_00,a_00,b,(BIGNUM *)param_1[9]), iVar1 == 0)))))) ||
       (iVar1 = (**(code **)(*param_1 + 0x88))(param_1,r,b_00,r,param_5), iVar1 == 0)) ||
      (((((iVar1 = (**(code **)(*param_1 + 0x8c))(param_1,a,a,param_5), iVar1 == 0 ||
          (iVar1 = BN_mod_lshift_quick(r_02,(BIGNUM *)param_1[0x11],2,(BIGNUM *)param_1[9]),
          iVar1 == 0)) ||
         (iVar1 = (**(code **)(*param_1 + 0x88))(param_1,a,r_02,a,param_5), iVar1 == 0)) ||
        (((iVar1 = BN_mod_lshift1_quick(r,r,(BIGNUM *)param_1[9]), iVar1 == 0 ||
          (iVar1 = BN_mod_add_quick(r,a,r,(BIGNUM *)param_1[9]), iVar1 == 0)) ||
         ((iVar1 = BN_mod_sub_quick(a,b,a_00,(BIGNUM *)param_1[9]), iVar1 == 0 ||
          ((iVar1 = (**(code **)(*param_1 + 0x8c))(param_1,a,a,param_5), iVar1 == 0 ||
           (iVar1 = (**(code **)(*param_1 + 0x88))
                              (param_1,a_00,a,*(undefined4 *)(param_4 + 8),param_5), iVar1 == 0)))))
         ))) || ((((iVar1 = (**(code **)(*param_1 + 0x88))
                                      (param_1,r,*(undefined4 *)(param_4 + 0x10),r,param_5),
                   iVar1 == 0 ||
                   (((iVar1 = BN_mod_sub_quick(*(BIGNUM **)(param_3 + 8),r,a_00,(BIGNUM *)param_1[9]
                                              ), iVar1 == 0 ||
                     (iVar1 = (**(code **)(*param_1 + 0x88))
                                        (param_1,*(undefined4 *)(param_3 + 0x10),
                                         *(undefined4 *)(param_4 + 0x10),a,param_5), iVar1 == 0)) ||
                    (iVar1 = (**(code **)(*param_1 + 0x8c))
                                       (param_1,a_00,*(undefined4 *)(param_2 + 8),param_5),
                    iVar1 == 0)))) ||
                  (((iVar1 = (**(code **)(*param_1 + 0x8c))
                                       (param_1,b,*(undefined4 *)(param_2 + 0x10),param_5),
                    iVar1 == 0 ||
                    (iVar1 = (**(code **)(*param_1 + 0x88))(param_1,b_00,b,param_1[0x10],param_5),
                    iVar1 == 0)) ||
                   (((iVar1 = BN_mod_add_quick(r_00,*(BIGNUM **)(param_2 + 8),
                                               *(BIGNUM **)(param_2 + 0x10),(BIGNUM *)param_1[9]),
                     iVar1 == 0 ||
                     ((iVar1 = (**(code **)(*param_1 + 0x8c))(param_1,r_00,r_00,param_5), iVar1 == 0
                      || (iVar1 = BN_mod_sub_quick(r_00,r_00,a_00,(BIGNUM *)param_1[9]), iVar1 == 0)
                      ))) || (iVar1 = BN_mod_sub_quick(r_00,r_00,b,(BIGNUM *)param_1[9]), iVar1 == 0
                             )))))) ||
                 ((((iVar1 = BN_mod_sub_quick(r_01,a_00,b_00,(BIGNUM *)param_1[9]), iVar1 == 0 ||
                    (iVar1 = (**(code **)(*param_1 + 0x8c))(param_1,r_01,r_01,param_5), iVar1 == 0))
                   || (iVar1 = (**(code **)(*param_1 + 0x88))(param_1,r,b,r_00,param_5), iVar1 == 0)
                   ) || ((iVar1 = (**(code **)(*param_1 + 0x88))(param_1,r,r_02,r,param_5),
                         iVar1 == 0 ||
                         (iVar1 = BN_mod_sub_quick(*(BIGNUM **)(param_2 + 8),r_01,r,
                                                   (BIGNUM *)param_1[9]), iVar1 == 0)))))))))) ||
     ((((iVar1 = BN_mod_add_quick(r_01,a_00,b_00,(BIGNUM *)param_1[9]), iVar1 == 0 ||
        ((iVar1 = (**(code **)(*param_1 + 0x8c))(param_1,a_00,b,param_5), iVar1 == 0 ||
         (iVar1 = (**(code **)(*param_1 + 0x88))(param_1,r_02,a_00,r_02,param_5), iVar1 == 0)))) ||
       (iVar1 = (**(code **)(*param_1 + 0x88))(param_1,r_00,r_00,r_01,param_5), iVar1 == 0)) ||
      (iVar1 = BN_mod_lshift1_quick(r_00,r_00,(BIGNUM *)param_1[9]), iVar1 == 0)))) {
    bVar2 = false;
  }
  else {
    iVar1 = BN_mod_add_quick(*(BIGNUM **)(param_2 + 0x10),r_02,r_00,(BIGNUM *)param_1[9]);
    bVar2 = iVar1 != 0;
  }
  BN_CTX_end(param_5);
  return bVar2;
}
