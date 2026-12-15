// 功能：实现 EC_POINT_make_affine：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "crypto/ec/ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_POINT_make_affine
// 地址：0xca34c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_POINT_make_affine(EC_GROUP *group,EC_POINT *point,BN_CTX *ctx)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)group + 0x74);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x10,0x78,0x42,"crypto/ec/ec_lib.c",0x36f);
  }
  else {
    if ((*(int *)group == *(int *)point) &&
       ((*(int *)(group + 0x10) == 0 ||
        (*(int *)(point + 4) == 0 || *(int *)(group + 0x10) == *(int *)(point + 4))))) {
                    /* WARNING: Could not recover jumptable at 0x000ca38c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)();
      return iVar1;
    }
    ERR_put_error(0x10,0x78,0x65,"crypto/ec/ec_lib.c",0x373);
  }
  return 0;
}
