// 功能：实现 EC_POINT_is_on_curve：检查条件或比较数据并返回判断结果；调用 ERR_put_error，使用字符串 "ec_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EC_POINT_is_on_curve
// 地址：0x1feb44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_is_on_curve(EC_GROUP *group,EC_POINT *point,BN_CTX *ctx)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)group + 0x68);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x10,0x77,0x42,"ec_lib.c",0x450);
    return 0;
  }
  if (*(int *)group == *(int *)point) {
                    /* WARNING: Could not recover jumptable at 0x001feb5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  ERR_put_error(0x10,0x77,0x65,"ec_lib.c",0x454);
  return 0;
}
