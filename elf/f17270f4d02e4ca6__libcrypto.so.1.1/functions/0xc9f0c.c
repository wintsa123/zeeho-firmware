// 功能：实现 EC_POINT_is_at_infinity：检查条件或比较数据并返回判断结果；调用 ERR_put_error，使用字符串 "crypto/ec/ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_POINT_is_at_infinity
// 地址：0xc9f0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_POINT_is_at_infinity(EC_GROUP *group,EC_POINT *p)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)group + 0x68);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x10,0x76,0x42,"crypto/ec/ec_lib.c",0x33e);
  }
  else {
    if ((*(int *)group == *(int *)p) &&
       ((*(int *)(group + 0x10) == 0 ||
        (*(int *)(p + 4) == 0 || *(int *)(group + 0x10) == *(int *)(p + 4))))) {
                    /* WARNING: Could not recover jumptable at 0x000c9f4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)();
      return iVar1;
    }
    ERR_put_error(0x10,0x76,0x65,"crypto/ec/ec_lib.c",0x343);
  }
  return 0;
}
