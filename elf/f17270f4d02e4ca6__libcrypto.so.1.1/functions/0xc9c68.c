// 功能：实现 EC_POINT_set_to_infinity：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "crypto/ec/ec_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EC_POINT_set_to_infinity
// 地址：0xc9c68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_POINT_set_to_infinity(EC_GROUP *group,EC_POINT *point)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)group + 0x3c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x10,0x7f,0x42,"crypto/ec/ec_lib.c",0x291);
  }
  else {
    if (*(int *)group == *(int *)point) {
                    /* WARNING: Could not recover jumptable at 0x000c9c80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)();
      return iVar1;
    }
    ERR_put_error(0x10,0x7f,0x65,"crypto/ec/ec_lib.c",0x296);
  }
  return 0;
}
