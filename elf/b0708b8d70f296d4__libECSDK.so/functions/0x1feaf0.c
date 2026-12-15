// 功能：实现 EC_POINT_is_at_infinity：检查条件或比较数据并返回判断结果；调用 ERR_put_error，使用字符串 "ec_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EC_POINT_is_at_infinity
// 地址：0x1feaf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_is_at_infinity(EC_GROUP *group,EC_POINT *p)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)group + 100);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x10,0x76,0x42,"ec_lib.c",0x43b);
    return 0;
  }
  if (*(int *)group == *(int *)p) {
                    /* WARNING: Could not recover jumptable at 0x001feb06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  ERR_put_error(0x10,0x76,0x65,"ec_lib.c",0x43f);
  return 0;
}
