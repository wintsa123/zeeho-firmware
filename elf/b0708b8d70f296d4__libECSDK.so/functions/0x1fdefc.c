// 功能：实现 EC_GROUP_set_curve_GFp：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "ec_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EC_GROUP_set_curve_GFp
// 地址：0x1fdefc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_set_curve_GFp(EC_GROUP *group,BIGNUM *p,BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  int iVar1;

  if (*(code **)(*(int *)group + 0x18) == (code *)0x0) {
    ERR_put_error(0x10,0x6d,0x42,"ec_lib.c",0x210);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x001fdf0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*(int *)group + 0x18))();
  return iVar1;
}
