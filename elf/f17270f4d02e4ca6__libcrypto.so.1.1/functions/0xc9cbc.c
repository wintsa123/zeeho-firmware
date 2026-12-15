// 功能：实现 EC_POINT_set_Jprojective_coordinates_GFp：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "crypto/ec/ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_POINT_set_Jprojective_coordinates_GFp
// 地址：0xc9cbc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_POINT_set_Jprojective_coordinates_GFp
              (EC_GROUP *group,EC_POINT *p,BIGNUM *x,BIGNUM *y,BIGNUM *z,BN_CTX *ctx)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)group + 0x40);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x10,0x7e,0x42,"crypto/ec/ec_lib.c",0x2a2);
  }
  else {
    if ((*(int *)group == *(int *)p) &&
       ((*(int *)(group + 0x10) == 0 ||
        (*(int *)(p + 4) == 0 || *(int *)(group + 0x10) == *(int *)(p + 4))))) {
                    /* WARNING: Could not recover jumptable at 0x000c9d0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)();
      return iVar1;
    }
    ERR_put_error(0x10,0x7e,0x65,"crypto/ec/ec_lib.c",0x2a7);
  }
  return 0;
}
